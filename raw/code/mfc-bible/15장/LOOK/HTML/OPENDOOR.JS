function init()
{
  ldoor = ldoorObj.style
  ldoor.xp = parseInt(ldoor.left) 
  
  rdoor = rdoorObj.style
  rdoor.xp = parseInt(rdoor.left) 
 
  me = meObj.style
  me.yp = parseInt(me.top)
 
  lmove()
  rmove()
  memove()
}

function lmove()
{
   if(ldoor.xp < 610)
   {
      ldoor.xp += 3
      ldoor.left = ldoor.xp
      setTimeout("lmove()",30)
   }
   else
   {
      ldoor.left = 610
   }
}

function rmove()
{
   if(rdoor.xp > 296)
   {
      rdoor.xp -= 3
      rdoor.left = rdoor.xp
      setTimeout("rmove()",30)
   }
   else
   {
      rdoor.left = 296
   }
}

function memove()
{
   if(me.yp > 200 )
   {
      me.yp -= 3
      me.top = me.yp
      setTimeout("memove()",30)
   }
   else
   {
      me.top = 200
   }
}

function restart()
{
    rdoor.left = 400
    ldoor.left = 508
    me.top = 300

    init()
}
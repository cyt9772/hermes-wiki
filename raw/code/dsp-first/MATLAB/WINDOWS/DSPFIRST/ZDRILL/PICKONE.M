% pickone	randomly picks an element from a list.
function a = pickone(list)

a = list( round((length(list)-1)*rand)+1 );

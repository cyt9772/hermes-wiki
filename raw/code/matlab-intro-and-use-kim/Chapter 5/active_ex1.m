surf(peaks)
print('-dmeta');
word=actxserver('Word.Application');
%word.visible=1;

FullFileName='c:\work\activextest.doc';
Adoc=invoke(word.Documents,'Add');
Range=Adoc.Content;
invoke(Range,'InsertParagraphAfter');
invoke(Range,'InsertAfter','------------------------------------------------');
invoke(Range,'InsertParagraphAfter');
invoke(Range,'InsertAfter','dkfodp rmfladl wjwkdehls.');
invoke(Range,'InsertParagraphAfter');
invoke(Range,'InsertAfter','------------------------------------------------');
invoke(Range,'InsertParagraphAfter');
invoke(Range,'InsertParagraphAfter');
invoke(Range,'Collapse',0);
invoke(Range,'PasteSpecial',0,0,1,0,3);
invoke(Range,'InsertParagraphAfter');
invoke(Range,'InsertParagraphAfter');
invoke(Range,'InsertAfter','------------------------------------------------');
invoke(Range,'InsertParagraphAfter');
invoke(Range,'InsertAfter','rmflackddml rmfovlrdl tjdwhdwjrdmfh wjwkdehldjTek.--');
invoke(Range,'InsertParagraphAfter');
invoke(Range,'InsertAfter','------------------------------------------------');
invoke(Range,'InsertParagraphAfter');
invoke(Adoc,'SaveAs',FullFileName,1);
invoke(Adoc,'Close');
invoke(word,'Quit');
delete(word);


package com.facebook.react.views.textinput;

import X.AnonymousClass003;
import X.C2El;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import java.util.Map;

/* loaded from: classes.dex */
public class ReactTextInputManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter<ReactTextInputManager, C2El> {
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void A91(Map<String, String> map) {
        map.put("acceptDragAndDropTypes", "Array");
        AnonymousClass003.A0j(map);
        String strA0m = AnonymousClass003.A0m(map);
        map.put("allowFontScaling", "boolean");
        map.put("autoCapitalize", strA0m);
        map.put("autoComplete", "String");
        map.put("autoCorrect", "boolean");
        map.put("autoFocus", "boolean");
        String strA0Z = AnonymousClass003.A0Z("backgroundColor", map);
        AnonymousClass003.A1G(map);
        AnonymousClass003.A1F(map);
        map.put("caretHidden", "boolean");
        map.put("color", "Color");
        map.put("contextMenuHidden", "boolean");
        map.put("cursorColor", "Color");
        map.put("disableFullscreenUI", "boolean");
        map.put("editable", "boolean");
        AnonymousClass003.A0z("elevation", strA0Z, map);
        map.put("fontFamily", "String");
        map.put("fontSize", strA0Z);
        map.put("fontStyle", "String");
        map.put("fontVariant", "Array");
        map.put("fontVariationSettings", "String");
        map.put("fontWeight", "String");
        map.put("importantForAccessibility", "String");
        map.put("importantForAutofill", "String");
        map.put("includeFontPadding", "boolean");
        map.put("inlineImageLeft", "String");
        map.put("inlineImagePadding", strA0Z);
        map.put("keyboardType", "String");
        map.put("letterSpacing", strA0Z);
        map.put("lineHeight", strA0Z);
        AnonymousClass003.A1E(map);
        AnonymousClass003.A10("onKeyPress", map);
        map.put("onScroll", "boolean");
        map.put("onSelectionChange", "boolean");
        AnonymousClass003.A19(map);
        map.put("overflow", "String");
        map.put("placeholder", "String");
        map.put("placeholderTextColor", "Color");
        map.put("renderToHardwareTextureAndroid", "boolean");
        map.put("returnKeyLabel", "String");
        map.put("returnKeyType", "String");
        AnonymousClass003.A1A(map);
        AnonymousClass003.A1B(map);
        AnonymousClass003.A11("textDecorationLine", map);
        map.put("underlineColorAndroid", "Color");
        map.put("zIndex", strA0Z);
    }

    /* JADX WARN: Removed duplicated region for block: B:300:0x047e  */
    /* JADX WARN: Removed duplicated region for block: B:301:0x0485  */
    /* JADX WARN: Removed duplicated region for block: B:302:0x048c  */
    /* JADX WARN: Removed duplicated region for block: B:303:0x0493  */
    /* JADX WARN: Removed duplicated region for block: B:304:0x049a  */
    /* JADX WARN: Removed duplicated region for block: B:305:0x04a1  */
    /* JADX WARN: Removed duplicated region for block: B:306:0x04a8  */
    /* JADX WARN: Removed duplicated region for block: B:307:0x04af  */
    /* JADX WARN: Removed duplicated region for block: B:308:0x04b6  */
    /* JADX WARN: Removed duplicated region for block: B:368:0x0571  */
    /* JADX WARN: Removed duplicated region for block: B:372:0x057b  */
    /* JADX WARN: Removed duplicated region for block: B:374:0x0583  */
    /* JADX WARN: Removed duplicated region for block: B:379:0x058e  */
    /* JADX WARN: Removed duplicated region for block: B:384:0x0599  */
    /* JADX WARN: Removed duplicated region for block: B:389:0x05a4  */
    /* JADX WARN: Removed duplicated region for block: B:394:0x05af  */
    /* JADX WARN: Removed duplicated region for block: B:396:0x05b7  */
    /* JADX WARN: Removed duplicated region for block: B:398:0x05bb  */
    /* JADX WARN: Removed duplicated region for block: B:401:0x05c3  */
    /* JADX WARN: Removed duplicated region for block: B:406:0x05ce  */
    /* JADX WARN: Removed duplicated region for block: B:408:0x05d6  */
    /* JADX WARN: Removed duplicated region for block: B:413:0x05e1  */
    /* JADX WARN: Removed duplicated region for block: B:415:0x05e9  */
    /* JADX WARN: Removed duplicated region for block: B:420:0x05f4  */
    /* JADX WARN: Removed duplicated region for block: B:422:0x05fc  */
    /* JADX WARN: Removed duplicated region for block: B:424:0x0604  */
    /* JADX WARN: Removed duplicated region for block: B:429:0x060f  */
    /* JADX WARN: Removed duplicated region for block: B:434:0x061a  */
    /* JADX WARN: Removed duplicated region for block: B:439:0x0625  */
    /* JADX WARN: Removed duplicated region for block: B:444:0x0630  */
    /* JADX WARN: Removed duplicated region for block: B:449:0x063b  */
    /* JADX WARN: Removed duplicated region for block: B:454:0x0646  */
    /* JADX WARN: Removed duplicated region for block: B:456:0x064e  */
    /* JADX WARN: Removed duplicated region for block: B:461:0x0659  */
    /* JADX WARN: Removed duplicated region for block: B:466:0x0664  */
    /* JADX WARN: Removed duplicated region for block: B:471:0x066f  */
    /* JADX WARN: Removed duplicated region for block: B:476:0x067a  */
    /* JADX WARN: Removed duplicated region for block: B:478:0x0682  */
    /* JADX WARN: Removed duplicated region for block: B:483:0x068d  */
    /* JADX WARN: Removed duplicated region for block: B:487:0x0697  */
    /* JADX WARN: Removed duplicated region for block: B:492:0x06a2  */
    /* JADX WARN: Removed duplicated region for block: B:494:0x06aa  */
    /* JADX WARN: Removed duplicated region for block: B:496:0x06b2  */
    /* JADX WARN: Removed duplicated region for block: B:498:0x06ba  */
    /* JADX WARN: Removed duplicated region for block: B:500:0x06c2  */
    /* JADX WARN: Removed duplicated region for block: B:502:0x06ca  */
    /* JADX WARN: Removed duplicated region for block: B:507:0x06d5  */
    /* JADX WARN: Removed duplicated region for block: B:509:0x06d9  */
    /* JADX WARN: Removed duplicated region for block: B:512:0x06df  */
    /* JADX WARN: Removed duplicated region for block: B:513:0x06e4  */
    /* JADX WARN: Removed duplicated region for block: B:515:0x06ec  */
    /* JADX WARN: Removed duplicated region for block: B:520:0x06f7  */
    /* JADX WARN: Removed duplicated region for block: B:525:0x0702  */
    /* JADX WARN: Removed duplicated region for block: B:529:0x070c  */
    /* JADX WARN: Removed duplicated region for block: B:534:0x0717  */
    /* JADX WARN: Removed duplicated region for block: B:539:0x0722  */
    /* JADX WARN: Removed duplicated region for block: B:541:0x072a  */
    /* JADX WARN: Removed duplicated region for block: B:543:0x0732  */
    /* JADX WARN: Removed duplicated region for block: B:547:0x073c  */
    /* JADX WARN: Removed duplicated region for block: B:552:0x0747  */
    /* JADX WARN: Removed duplicated region for block: B:557:0x0752  */
    /* JADX WARN: Removed duplicated region for block: B:559:0x075a  */
    /* JADX WARN: Removed duplicated region for block: B:563:0x0764  */
    /* JADX WARN: Removed duplicated region for block: B:565:0x076c  */
    /* JADX WARN: Removed duplicated region for block: B:569:0x077a  */
    /* JADX WARN: Removed duplicated region for block: B:574:0x0785  */
    /* JADX WARN: Removed duplicated region for block: B:579:0x0790  */
    /* JADX WARN: Removed duplicated region for block: B:584:0x079b  */
    /* JADX WARN: Removed duplicated region for block: B:589:0x07a6  */
    /* JADX WARN: Removed duplicated region for block: B:596:0x07b8  */
    /* JADX WARN: Removed duplicated region for block: B:601:0x07c3  */
    /* JADX WARN: Removed duplicated region for block: B:603:0x07cb  */
    /* JADX WARN: Removed duplicated region for block: B:605:0x07d3  */
    /* JADX WARN: Removed duplicated region for block: B:610:0x07de  */
    /* JADX WARN: Removed duplicated region for block: B:612:0x07e6  */
    /* JADX WARN: Removed duplicated region for block: B:617:0x07f1  */
    /* JADX WARN: Removed duplicated region for block: B:619:0x07f9  */
    /* JADX WARN: Removed duplicated region for block: B:621:0x0801  */
    /* JADX WARN: Removed duplicated region for block: B:626:0x080c  */
    /* JADX WARN: Removed duplicated region for block: B:628:0x0814  */
    /* JADX WARN: Removed duplicated region for block: B:632:0x081e  */
    /* JADX WARN: Removed duplicated region for block: B:634:0x0822  */
    /* JADX WARN: Removed duplicated region for block: B:637:0x082a  */
    /* JADX WARN: Removed duplicated region for block: B:639:0x0832  */
    /* JADX WARN: Removed duplicated region for block: B:641:0x083a  */
    /* JADX WARN: Removed duplicated region for block: B:645:0x0844  */
    /* JADX WARN: Removed duplicated region for block: B:647:0x084c  */
    /* JADX WARN: Removed duplicated region for block: B:652:0x0857  */
    /* JADX WARN: Removed duplicated region for block: B:656:0x0861  */
    /* JADX WARN: Removed duplicated region for block: B:661:0x086c  */
    /* JADX WARN: Removed duplicated region for block: B:665:0x0876  */
    /* JADX WARN: Removed duplicated region for block: B:667:0x0883  */
    /* JADX WARN: Removed duplicated region for block: B:671:0x088d  */
    /* JADX WARN: Removed duplicated region for block: B:673:0x0895  */
    /* JADX WARN: Removed duplicated region for block: B:675:0x089d  */
    /* JADX WARN: Removed duplicated region for block: B:679:0x08a7  */
    /* JADX WARN: Removed duplicated region for block: B:684:0x08b2  */
    /* JADX WARN: Removed duplicated region for block: B:686:0x08ba  */
    /* JADX WARN: Removed duplicated region for block: B:690:0x08c4  */
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void AMJ(android.view.View r11, com.facebook.react.uimanager.ViewManager r12, java.lang.Object r13, java.lang.String r14) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 2964
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager$$PropsSetter.AMJ(android.view.View, com.facebook.react.uimanager.ViewManager, java.lang.Object, java.lang.String):void");
    }
}

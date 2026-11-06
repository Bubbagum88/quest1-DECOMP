package com.facebook.react.views.text;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C2En;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import java.util.Map;

/* loaded from: classes.dex */
public class SelectableTextViewManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter<SelectableTextViewManager, C2En> {
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void A91(Map<String, String> map) {
        AnonymousClass003.A0j(map);
        AnonymousClass003.A0m(map);
        map.put("accessible", "boolean");
        map.put("adjustsFontSizeToFit", "boolean");
        map.put("android_hyphenationFrequency", "String");
        String strA0Z = AnonymousClass003.A0Z("backgroundColor", map);
        map.put("borderEndWidth", strA0Z);
        AnonymousClass003.A1G(map);
        map.put("borderStartWidth", strA0Z);
        AnonymousClass003.A1F(map);
        map.put("dataDetectorType", "String");
        map.put("disabled", "boolean");
        map.put("elevation", strA0Z);
        AnonymousClass003.A0z("ellipsizeMode", "String", map);
        map.put("fontSize", strA0Z);
        map.put("importantForAccessibility", "String");
        map.put("includeFontPadding", "boolean");
        map.put("letterSpacing", strA0Z);
        map.put("lineBreak", "String");
        AnonymousClass002.A1G(map);
        map.put("numberOfLines", strA0Z);
        map.put("onClick", "boolean");
        AnonymousClass003.A10("onClickCapture", map);
        AnonymousClass003.A19(map);
        map.put("overflow", "String");
        map.put("renderToHardwareTextureAndroid", "boolean");
        AnonymousClass003.A1A(map);
        map.put("selectable", "boolean");
        map.put("selectionColor", "Color");
        map.put("shadowColor", "Color");
        map.put("testID", "String");
        AnonymousClass003.A11("textAlignVertical", map);
        map.put("wordBreak", "String");
        map.put("zIndex", strA0Z);
    }

    /* JADX WARN: Removed duplicated region for block: B:241:0x03c0  */
    /* JADX WARN: Removed duplicated region for block: B:242:0x03c7  */
    /* JADX WARN: Removed duplicated region for block: B:243:0x03ce  */
    /* JADX WARN: Removed duplicated region for block: B:244:0x03d5  */
    /* JADX WARN: Removed duplicated region for block: B:245:0x03dc  */
    /* JADX WARN: Removed duplicated region for block: B:269:0x042b  */
    /* JADX WARN: Removed duplicated region for block: B:273:0x0435  */
    /* JADX WARN: Removed duplicated region for block: B:275:0x043d  */
    /* JADX WARN: Removed duplicated region for block: B:277:0x0445  */
    /* JADX WARN: Removed duplicated region for block: B:282:0x0450  */
    /* JADX WARN: Removed duplicated region for block: B:287:0x045b  */
    /* JADX WARN: Removed duplicated region for block: B:292:0x0466  */
    /* JADX WARN: Removed duplicated region for block: B:294:0x046e  */
    /* JADX WARN: Removed duplicated region for block: B:299:0x0479  */
    /* JADX WARN: Removed duplicated region for block: B:304:0x0484  */
    /* JADX WARN: Removed duplicated region for block: B:309:0x048f  */
    /* JADX WARN: Removed duplicated region for block: B:311:0x0497  */
    /* JADX WARN: Removed duplicated region for block: B:313:0x049f  */
    /* JADX WARN: Removed duplicated region for block: B:315:0x04a7  */
    /* JADX WARN: Removed duplicated region for block: B:317:0x04af  */
    /* JADX WARN: Removed duplicated region for block: B:322:0x04ba  */
    /* JADX WARN: Removed duplicated region for block: B:327:0x04c5  */
    /* JADX WARN: Removed duplicated region for block: B:332:0x04d0  */
    /* JADX WARN: Removed duplicated region for block: B:337:0x04db  */
    /* JADX WARN: Removed duplicated region for block: B:342:0x04e6  */
    /* JADX WARN: Removed duplicated region for block: B:347:0x04f1  */
    /* JADX WARN: Removed duplicated region for block: B:352:0x04fc  */
    /* JADX WARN: Removed duplicated region for block: B:354:0x0504  */
    /* JADX WARN: Removed duplicated region for block: B:359:0x050f  */
    /* JADX WARN: Removed duplicated region for block: B:363:0x0519  */
    /* JADX WARN: Removed duplicated region for block: B:368:0x0524  */
    /* JADX WARN: Removed duplicated region for block: B:370:0x052c  */
    /* JADX WARN: Removed duplicated region for block: B:375:0x0537  */
    /* JADX WARN: Removed duplicated region for block: B:380:0x0542  */
    /* JADX WARN: Removed duplicated region for block: B:382:0x054a  */
    /* JADX WARN: Removed duplicated region for block: B:384:0x0552  */
    /* JADX WARN: Removed duplicated region for block: B:389:0x055d  */
    /* JADX WARN: Removed duplicated region for block: B:394:0x0568  */
    /* JADX WARN: Removed duplicated region for block: B:396:0x0570  */
    /* JADX WARN: Removed duplicated region for block: B:400:0x057a  */
    /* JADX WARN: Removed duplicated region for block: B:405:0x0585  */
    /* JADX WARN: Removed duplicated region for block: B:410:0x0590  */
    /* JADX WARN: Removed duplicated region for block: B:415:0x059b  */
    /* JADX WARN: Removed duplicated region for block: B:417:0x05a3  */
    /* JADX WARN: Removed duplicated region for block: B:419:0x05ab  */
    /* JADX WARN: Removed duplicated region for block: B:424:0x05b6  */
    /* JADX WARN: Removed duplicated region for block: B:426:0x05be  */
    /* JADX WARN: Removed duplicated region for block: B:431:0x05c9  */
    /* JADX WARN: Removed duplicated region for block: B:433:0x05d1  */
    /* JADX WARN: Removed duplicated region for block: B:437:0x05db  */
    /* JADX WARN: Removed duplicated region for block: B:439:0x05df  */
    /* JADX WARN: Removed duplicated region for block: B:442:0x05e6  */
    /* JADX WARN: Removed duplicated region for block: B:443:0x05eb  */
    /* JADX WARN: Removed duplicated region for block: B:445:0x05f3  */
    /* JADX WARN: Removed duplicated region for block: B:447:0x05fb  */
    /* JADX WARN: Removed duplicated region for block: B:451:0x0605  */
    /* JADX WARN: Removed duplicated region for block: B:453:0x060d  */
    /* JADX WARN: Removed duplicated region for block: B:458:0x0618  */
    /* JADX WARN: Removed duplicated region for block: B:462:0x0622  */
    /* JADX WARN: Removed duplicated region for block: B:464:0x062a  */
    /* JADX WARN: Removed duplicated region for block: B:466:0x0632  */
    /* JADX WARN: Removed duplicated region for block: B:468:0x063a  */
    /* JADX WARN: Removed duplicated region for block: B:473:0x0645  */
    /* JADX WARN: Removed duplicated region for block: B:475:0x064d  */
    /* JADX WARN: Removed duplicated region for block: B:479:0x0657  */
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void AMJ(android.view.View r13, com.facebook.react.uimanager.ViewManager r14, java.lang.Object r15, java.lang.String r16) {
        /*
            Method dump skipped, instructions count: 2162
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.SelectableTextViewManager$$PropsSetter.AMJ(android.view.View, com.facebook.react.uimanager.ViewManager, java.lang.Object, java.lang.String):void");
    }
}

package com.facebook.catalyst.views.art;

import X.C06910gm;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ShadowNodeSetter;
import java.util.Map;

/* loaded from: classes2.dex */
public class ARTShapeShadowNode$$PropsSetter implements ViewManagerPropertyUpdater$ShadowNodeSetter {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:12:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x007d  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x007f  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0087  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0091  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0097  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x009d  */
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ShadowNodeSetter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void A7m(com.facebook.react.uimanager.ReactShadowNode r4, java.lang.Object r5, java.lang.String r6) {
        /*
            r3 = this;
            com.facebook.catalyst.views.art.ARTShapeShadowNode r4 = (com.facebook.catalyst.views.art.ARTShapeShadowNode) r4
            int r0 = r6.hashCode()
            r2 = 1
            switch(r0) {
                case -1267206133: goto L16;
                case -891980232: goto L62;
                case -631243286: goto L59;
                case -631051390: goto L50;
                case -20363654: goto L47;
                case 100: goto L3e;
                case 3143043: goto L35;
                case 1052666732: goto L2c;
                case 1924065902: goto Lb;
                default: goto La;
            }
        La:
            return
        Lb:
            java.lang.String r0 = "strokeWidth"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto La
            r1 = 8
            goto L1f
        L16:
            java.lang.String r0 = "opacity"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto La
            r1 = 0
        L1f:
            r0 = 1065353216(0x3f800000, float:1.0)
            switch(r1) {
                case 0: goto L9d;
                case 1: goto L97;
                case 2: goto L91;
                case 3: goto L87;
                case 4: goto L7d;
                case 5: goto L77;
                case 6: goto L71;
                case 7: goto L6b;
                default: goto L24;
            }
        L24:
            float r0 = X.AnonymousClass000.A03(r5, r5, r0)
            r4.setStrokeWidth(r0)
            return
        L2c:
            java.lang.String r0 = "transform"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L6b
            return
        L35:
            java.lang.String r0 = "fill"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L71
            return
        L3e:
            java.lang.String r0 = "d"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L77
            return
        L47:
            java.lang.String r0 = "strokeCap"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L7d
            return
        L50:
            java.lang.String r0 = "strokeJoin"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L87
            return
        L59:
            java.lang.String r0 = "strokeDash"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L91
            return
        L62:
            java.lang.String r0 = "stroke"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L97
            return
        L6b:
            com.facebook.react.bridge.ReadableArray r5 = (com.facebook.react.bridge.ReadableArray) r5
            r4.setTransform(r5)
            return
        L71:
            com.facebook.react.bridge.ReadableArray r5 = (com.facebook.react.bridge.ReadableArray) r5
            r4.setFill(r5)
            return
        L77:
            com.facebook.react.bridge.ReadableArray r5 = (com.facebook.react.bridge.ReadableArray) r5
            r4.setShapePath(r5)
            return
        L7d:
            if (r5 == 0) goto L83
            int r2 = X.AnonymousClass000.A06(r5)
        L83:
            r4.setStrokeCap(r2)
            return
        L87:
            if (r5 == 0) goto L8d
            int r2 = X.AnonymousClass000.A06(r5)
        L8d:
            r4.setStrokeJoin(r2)
            return
        L91:
            com.facebook.react.bridge.ReadableArray r5 = (com.facebook.react.bridge.ReadableArray) r5
            r4.setStrokeDash(r5)
            return
        L97:
            com.facebook.react.bridge.ReadableArray r5 = (com.facebook.react.bridge.ReadableArray) r5
            r4.setStroke(r5)
            return
        L9d:
            float r0 = X.AnonymousClass000.A03(r5, r5, r0)
            r4.setOpacity(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.catalyst.views.art.ARTShapeShadowNode$$PropsSetter.A7m(com.facebook.react.uimanager.ReactShadowNode, java.lang.Object, java.lang.String):void");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        map.put("d", "Array");
        map.put("fill", "Array");
        C06910gm.A1Q(map);
    }
}

package com.facebook.catalyst.views.art;

import X.C06910gm;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ShadowNodeSetter;
import java.util.Map;

/* loaded from: classes2.dex */
public class ARTTextShadowNode$$PropsSetter implements ViewManagerPropertyUpdater$ShadowNodeSetter {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0025  */
    /* JADX WARN: Removed duplicated region for block: B:12:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0080  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0087  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0098  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x009e  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00a0  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00a8  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00aa  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00b2  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00be  */
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ShadowNodeSetter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void A7m(com.facebook.react.uimanager.ReactShadowNode r5, java.lang.Object r6, java.lang.String r7) {
        /*
            r4 = this;
            com.facebook.catalyst.views.art.ARTTextShadowNode r5 = (com.facebook.catalyst.views.art.ARTTextShadowNode) r5
            int r0 = r7.hashCode()
            r3 = 0
            r2 = 1
            switch(r0) {
                case -1267206133: goto L17;
                case -891980232: goto L75;
                case -631243286: goto L6c;
                case -631051390: goto L63;
                case -20363654: goto L5a;
                case 100: goto L51;
                case 3143043: goto L48;
                case 97692013: goto L3f;
                case 1052666732: goto L36;
                case 1767875043: goto L2d;
                case 1924065902: goto Lc;
                default: goto Lb;
            }
        Lb:
            return
        Lc:
            java.lang.String r0 = "strokeWidth"
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto Lb
            r1 = 10
            goto L20
        L17:
            java.lang.String r0 = "opacity"
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto Lb
            r1 = 0
        L20:
            r0 = 1065353216(0x3f800000, float:1.0)
            switch(r1) {
                case 0: goto Lbe;
                case 1: goto Lb8;
                case 2: goto Lb2;
                case 3: goto La8;
                case 4: goto L9e;
                case 5: goto L98;
                case 6: goto L92;
                case 7: goto L8d;
                case 8: goto L87;
                case 9: goto L7e;
                default: goto L25;
            }
        L25:
            float r0 = X.AnonymousClass000.A03(r6, r6, r0)
            r5.setStrokeWidth(r0)
            return
        L2d:
            java.lang.String r0 = "alignment"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L7e
            return
        L36:
            java.lang.String r0 = "transform"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L87
            return
        L3f:
            java.lang.String r0 = "frame"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L8d
            return
        L48:
            java.lang.String r0 = "fill"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L92
            return
        L51:
            java.lang.String r0 = "d"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L98
            return
        L5a:
            java.lang.String r0 = "strokeCap"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto L9e
            return
        L63:
            java.lang.String r0 = "strokeJoin"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto La8
            return
        L6c:
            java.lang.String r0 = "strokeDash"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto Lb2
            return
        L75:
            java.lang.String r0 = "stroke"
            boolean r0 = r7.equals(r0)
            if (r0 != 0) goto Lb8
            return
        L7e:
            if (r6 == 0) goto L84
            int r3 = X.AnonymousClass000.A06(r6)
        L84:
            r5.A00 = r3
            return
        L87:
            com.facebook.react.bridge.ReadableArray r6 = (com.facebook.react.bridge.ReadableArray) r6
            r5.setTransform(r6)
            return
        L8d:
            com.facebook.react.bridge.ReadableMap r6 = (com.facebook.react.bridge.ReadableMap) r6
            r5.A01 = r6
            return
        L92:
            com.facebook.react.bridge.ReadableArray r6 = (com.facebook.react.bridge.ReadableArray) r6
            r5.setFill(r6)
            return
        L98:
            com.facebook.react.bridge.ReadableArray r6 = (com.facebook.react.bridge.ReadableArray) r6
            r5.setShapePath(r6)
            return
        L9e:
            if (r6 == 0) goto La4
            int r2 = X.AnonymousClass000.A06(r6)
        La4:
            r5.setStrokeCap(r2)
            return
        La8:
            if (r6 == 0) goto Lae
            int r2 = X.AnonymousClass000.A06(r6)
        Lae:
            r5.setStrokeJoin(r2)
            return
        Lb2:
            com.facebook.react.bridge.ReadableArray r6 = (com.facebook.react.bridge.ReadableArray) r6
            r5.setStrokeDash(r6)
            return
        Lb8:
            com.facebook.react.bridge.ReadableArray r6 = (com.facebook.react.bridge.ReadableArray) r6
            r5.setStroke(r6)
            return
        Lbe:
            float r0 = X.AnonymousClass000.A03(r6, r6, r0)
            r5.setOpacity(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.catalyst.views.art.ARTTextShadowNode$$PropsSetter.A7m(com.facebook.react.uimanager.ReactShadowNode, java.lang.Object, java.lang.String):void");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        map.put("alignment", "number");
        map.put("d", "Array");
        map.put("fill", "Array");
        map.put("frame", "Map");
        C06910gm.A1Q(map);
    }
}

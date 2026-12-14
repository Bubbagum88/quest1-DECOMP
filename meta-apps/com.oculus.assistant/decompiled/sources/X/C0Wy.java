package X;

/* renamed from: X.0Wy, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0Wy {
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0013, code lost:
    
        if (r1 == 0) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder A00(com.facebook.assistant.thrift.ux.AssistantImage r6, int r7) {
        /*
            java.lang.Object r1 = X.C0S9.A0W(r6)
            if (r1 != 0) goto L62
            r5 = 0
        L7:
            r0 = 1
            java.lang.String r0 = X.C0S9.A0c(r6, r0)
            if (r0 == 0) goto L15
            int r1 = r0.length()
            r0 = 0
            if (r1 != 0) goto L16
        L15:
            r0 = 1
        L16:
            java.lang.String r1 = "OculusCardImage"
            if (r0 != 0) goto L69
            com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder r4 = new com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder
            r4.<init>()
            java.lang.String r0 = "Draw image with url"
            X.C0LX.A0H(r1, r0)
            r0 = 17
            X.C0S9.A15(r4, r0)
            r0 = 3
            com.facebook.hyperthrift.HyperThriftBase r1 = X.C0SA.A0B(r6, r0)
            if (r1 == 0) goto L5d
            java.lang.Object r0 = X.C0S9.A0V(r1)
            java.lang.Short r0 = (java.lang.Short) r0
            if (r0 == 0) goto L5d
            short r0 = r0.shortValue()
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
        L40:
            r4.width = r0
            if (r1 == 0) goto L51
            r0 = 1
            java.lang.Object r0 = r1.A00(r0)
            java.lang.Short r0 = (java.lang.Short) r0
            if (r0 == 0) goto L51
            short r7 = r0.shortValue()
        L51:
            X.C0S9.A16(r4, r7)
            r0 = 1
            java.lang.String r0 = X.C0S9.A0c(r6, r0)
            r4.setImageUri(r0)
            return r4
        L5d:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r7)
            goto L40
        L62:
            java.util.Map r0 = X.C0XE.A00
            java.lang.String r5 = X.C0S9.A0g(r1, r0)
            goto L7
        L69:
            if (r5 == 0) goto Lc1
            com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder r4 = new com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder
            r4.<init>()
            java.lang.String r0 = "Draw image with icon"
            X.C0LX.A0H(r1, r0)
            r0 = 3
            X.C0S9.A15(r4, r0)
            com.facebook.hyperthrift.HyperThriftBase r2 = X.C0SA.A0B(r6, r0)
            r1 = 24
            if (r2 == 0) goto Lbc
            java.lang.Object r0 = X.C0S9.A0V(r2)
            java.lang.Short r0 = (java.lang.Short) r0
            if (r0 == 0) goto Lbc
            short r0 = r0.shortValue()
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
        L91:
            r4.width = r0
            if (r2 == 0) goto Lb7
            r0 = 1
            java.lang.Object r0 = r2.A00(r0)
            java.lang.Short r0 = (java.lang.Short) r0
            if (r0 == 0) goto Lb7
            short r0 = r0.shortValue()
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
        La6:
            r4.height = r0
            java.lang.String r3 = "card-image"
            r2 = 0
            java.lang.String r1 = "com.oculus.assistant"
            com.oculus.assistant.panel.components.Icon r0 = new com.oculus.assistant.panel.components.Icon
            r0.<init>(r3, r2, r1)
            r0.resStr = r5
            r4.icon = r0
            return r4
        Lb7:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r1)
            goto La6
        Lbc:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r1)
            goto L91
        Lc1:
            r4 = 0
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Wy.A00(com.facebook.assistant.thrift.ux.AssistantImage, int):com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder");
    }
}

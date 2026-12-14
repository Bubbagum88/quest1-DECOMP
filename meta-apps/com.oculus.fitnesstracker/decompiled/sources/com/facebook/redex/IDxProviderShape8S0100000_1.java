package com.facebook.redex;

import javax.inject.Provider;

/* loaded from: classes2.dex */
public class IDxProviderShape8S0100000_1 implements Provider {
    public Object A00;
    public final int A01;

    public IDxProviderShape8S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    /* JADX WARN: Code restructure failed: missing block: B:36:0x006b, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0074, code lost:
    
        if (r3 != null) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0071, code lost:
    
        if (r4 == null) goto L25;
     */
    @Override // javax.inject.Provider
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object get() {
        /*
            r5 = this;
            int r0 = r5.A01
            switch(r0) {
                case 0: goto L8;
                case 1: goto L3a;
                default: goto L5;
            }
        L5:
            java.lang.Object r1 = r5.A00
            return r1
        L8:
            java.lang.Object r0 = r5.A00
            X.15O r0 = (X.C15O) r0
            android.content.Context r3 = r0.A00
            boolean r0 = X.C15T.A01
            if (r0 != 0) goto L27
            java.lang.String r0 = android.os.Build.FINGERPRINT     // Catch: java.io.IOException -> L21
            java.lang.String r1 = "robolectric"
            boolean r0 = r1.equals(r0)     // Catch: java.io.IOException -> L21
            if (r0 != 0) goto L22
            java.lang.String r1 = android.app.Application.getProcessName()     // Catch: java.io.IOException -> L21
            goto L22
        L21:
            r1 = 0
        L22:
            X.C15T.A00 = r1
            r0 = 1
            X.C15T.A01 = r0
        L27:
            java.lang.String r2 = X.C15T.A00
            if (r2 != 0) goto L2d
            java.lang.String r2 = "default"
        L2d:
            java.lang.String r1 = "light_prefs"
            r0 = 0
            java.io.File r0 = r3.getDir(r1, r0)
            java.io.File r1 = new java.io.File
            r1.<init>(r0, r2)
            return r1
        L3a:
            java.lang.Object r0 = r5.A00
            X.1d8 r0 = (X.C16971d8) r0
            android.content.Context r4 = r0.A00
            r3 = r4
            java.lang.Class<android.app.Activity> r2 = android.app.Activity.class
        L43:
            r1 = r4
            boolean r0 = r2.isInstance(r4)
            if (r0 != 0) goto L71
            boolean r0 = r4 instanceof android.content.ContextWrapper
            if (r0 == 0) goto L56
            android.content.ContextWrapper r4 = (android.content.ContextWrapper) r4
            android.content.Context r4 = r4.getBaseContext()
            if (r1 != r4) goto L43
        L56:
            java.lang.Class<android.app.Service> r2 = android.app.Service.class
        L58:
            r1 = r3
            boolean r0 = r2.isInstance(r3)
            if (r0 != 0) goto L74
            boolean r0 = r3 instanceof android.content.ContextWrapper
            if (r0 == 0) goto L6b
            android.content.ContextWrapper r3 = (android.content.ContextWrapper) r3
            android.content.Context r3 = r3.getBaseContext()
            if (r1 != r3) goto L58
        L6b:
            r0 = 0
        L6c:
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)
            return r1
        L71:
            if (r4 != 0) goto L76
            goto L56
        L74:
            if (r3 == 0) goto L6b
        L76:
            r0 = 1
            goto L6c
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxProviderShape8S0100000_1.get():java.lang.Object");
    }
}

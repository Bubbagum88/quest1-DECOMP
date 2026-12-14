package com.facebook.assistant.sdk.app.service.entry;

import X.AnonymousClass000;
import X.C05930fM;
import X.C07120iy;
import X.C07260jb;
import X.C08550mg;
import X.C08560mh;
import X.C09930qF;
import X.C0UF;
import X.C0h8;
import android.content.Context;
import com.facebook.assistant.sdk.app.aidl.IAssistantService;
import com.facebook.debug.tracer.Tracer;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import kotlin.jvm.internal.KtLambdaShape0S0000000;

/* loaded from: classes2.dex */
public final class AppSdkEntryManager extends IAssistantService.Stub {
    public C0h8 A00;
    public C05930fM A01;
    public C07260jb A02;
    public C07260jb A03;
    public C07260jb A04;
    public C07260jb A05;
    public C07260jb A06;
    public boolean A07;
    public final Context A0B;
    public final Map A09 = Collections.synchronizedMap(AnonymousClass000.A0T());
    public final Map A0A = Collections.synchronizedMap(AnonymousClass000.A0T());
    public final List A08 = Collections.synchronizedList(AnonymousClass000.A0R());

    /* JADX WARN: Code restructure failed: missing block: B:47:0x0112, code lost:
    
        if (r1 != false) goto L52;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(com.facebook.assistant.sdk.app.service.entry.AppSdkEntryManager r14) {
        /*
            Method dump skipped, instructions count: 315
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.app.service.entry.AppSdkEntryManager.A00(com.facebook.assistant.sdk.app.service.entry.AppSdkEntryManager):void");
    }

    public AppSdkEntryManager(Context context) {
        this.A0B = context;
        Tracer.A02("AppSdkEntryManager");
        try {
            this.A01 = C05930fM.A03;
            this.A00 = new C0h8();
            this.A04 = C07260jb.A00(this, 0);
            this.A05 = new C07260jb(new KtLambdaShape0S0000000(3));
            this.A06 = C07260jb.A00(this, 1);
            this.A02 = C07260jb.A00(this, 2);
            this.A03 = C07260jb.A00(this, 3);
            C05930fM c05930fM = this.A01;
            c05930fM.A01(this.A04, C08550mg.class);
            c05930fM.A01(this.A05, C08560mh.class);
            c05930fM.A01(this.A06, C07120iy.class);
            c05930fM.A01(this.A02, C0UF.class);
            c05930fM.A01(this.A03, C09930qF.class);
            this.A01.A02(new Object() { // from class: X.0oO
            });
        } finally {
            Tracer.A00();
        }
    }
}

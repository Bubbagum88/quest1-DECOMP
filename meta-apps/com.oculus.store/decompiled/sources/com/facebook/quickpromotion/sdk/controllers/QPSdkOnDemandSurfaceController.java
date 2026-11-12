package com.facebook.quickpromotion.sdk.controllers;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass141;
import X.C12060fs;
import X.C12Y;
import X.C1A0;
import X.C1AY;
import X.C1Hd;
import X.C2O4;
import com.facebook.quickpromotion.sdk.fetcher.ondemand.OnDemandSurfaceTriggerCache;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class QPSdkOnDemandSurfaceController extends C1AY {
    public final String A00;
    public final C12Y<TriggerType, QPType, TriggerContextType, PayloadType, UserSessionType> A01;
    public final AnonymousClass141 A02;
    public final String A03;
    public final HashMap<C1A0<TriggerType>, OnDemandSurfaceTriggerCache<TriggerType, QPType, TriggerContextType, PayloadType, UserSessionType>> A04;
    public final C2O4<C1A0<TriggerType>, TriggerContextType, C12Y<TriggerType, QPType, TriggerContextType, PayloadType, UserSessionType>, String, OnDemandSurfaceTriggerCache<TriggerType, QPType, TriggerContextType, PayloadType, UserSessionType>> A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QPSdkOnDemandSurfaceController(C12Y c12y, AnonymousClass141 anonymousClass141, String str, String str2, C1Hd c1Hd, C2O4 c2o4) {
        super(c1Hd);
        C12060fs.A0R(c12y, 2, anonymousClass141);
        this.A03 = str2;
        this.A01 = c12y;
        this.A02 = anonymousClass141;
        this.A05 = c2o4;
        this.A04 = AnonymousClass000.A0w();
        this.A00 = AbstractC10410d4.A0V("onDemandCache/", str, "/", str2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:53:0x013c A[Catch: all -> 0x0243, TRY_LEAVE, TryCatch #1 {, blocks: (B:38:0x00e6, B:40:0x00ee, B:42:0x00f2, B:43:0x00f8, B:44:0x0116, B:46:0x011a, B:48:0x0122, B:50:0x012a, B:52:0x0136, B:53:0x013c), top: B:112:0x00e6 }] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x018f  */
    /* JADX WARN: Type inference failed for: r8v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r8v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.facebook.quickpromotion.sdk.controllers.QPSdkOnDemandSurfaceController r26, X.C223012b r27, X.C13G r28, X.InterfaceC18590tR r29, java.lang.Object r30, java.util.Set r31, X.InterfaceC17170qF r32) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 582
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.quickpromotion.sdk.controllers.QPSdkOnDemandSurfaceController.A00(com.facebook.quickpromotion.sdk.controllers.QPSdkOnDemandSurfaceController, X.12b, X.13G, X.0tR, java.lang.Object, java.util.Set, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (TUserSessionType;LX/12b<TTriggerType;TQPType;TTExtensions;>;Ljava/util/Set<+TTriggerType;>;TTriggerContextType;LX/13G;LX/0qF<-LX/1AW<TTriggerType;TQPType;>;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:18:0x005e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A03(X.C223012b r13, X.C13G r14, X.InterfaceC18590tR r15, java.lang.Object r16, java.util.Set r17, X.InterfaceC17170qF r18) {
        /*
            r12 = this;
            r6 = r13
            r4 = 0
            r3 = r18
            boolean r0 = r3 instanceof X.AnonymousClass137
            r5 = r12
            if (r0 == 0) goto L5e
            r11 = r3
            X.137 r11 = (X.AnonymousClass137) r11
            int r0 = r11.$t
            if (r0 != r4) goto L5e
            int r2 = r11.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L5e
            int r2 = r2 - r1
            r11.A00 = r2
        L1b:
            java.lang.Object r3 = r11.A06
            X.0fP r2 = X.EnumC11810fP.A02
            int r0 = r11.A00
            r1 = 1
            if (r0 == 0) goto L41
            if (r0 != r1) goto L64
            java.lang.Object r6 = r11.A02
            X.12b r6 = (X.C223012b) r6
            X.AbstractC15950nj.A00(r3)
        L2d:
            java.util.List r3 = (java.util.List) r3
            X.C12060fs.A0P(r3, r4)
            X.C12060fs.A0P(r6, r1)
            X.1AX r0 = X.C1AY.A01(r12, r6, r3)
            QPType extends X.1Bs<TriggerType> r1 = r0.A00
            X.1AW r0 = new X.1AW
            r0.<init>(r1)
            return r0
        L41:
            X.AbstractC15950nj.A00(r3)
            r0 = 0
            r11.A01 = r0
            r11.A02 = r13
            r11.A03 = r0
            r11.A04 = r0
            r11.A05 = r0
            r11.A00 = r1
            r7 = r14
            r8 = r15
            r9 = r16
            r10 = r17
            java.lang.Object r3 = A00(r5, r6, r7, r8, r9, r10, r11)
            if (r3 != r2) goto L2d
            return r2
        L5e:
            X.137 r11 = new X.137
            r11.<init>(r12, r3, r4)
            goto L1b
        L64:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.quickpromotion.sdk.controllers.QPSdkOnDemandSurfaceController.A03(X.12b, X.13G, X.0tR, java.lang.Object, java.util.Set, X.0qF):java.lang.Object");
    }
}

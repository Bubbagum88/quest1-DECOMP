package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC11960fg;
import X.AbstractC15120m4;
import X.AbstractC18690tc;
import X.AbstractC220410t;
import X.AbstractC229515d;
import X.AbstractC29491bX;
import X.AbstractC30911e2;
import X.AbstractC31141eW;
import X.AbstractC31711fc;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass101;
import X.C12060fs;
import X.C12230gM;
import X.C13130i1;
import X.C15940ni;
import X.C16830pT;
import X.C18420t1;
import X.C18550tN;
import X.C18560tO;
import X.C18570tP;
import X.C18620tU;
import X.C18920tz;
import X.C18930u0;
import X.C18990u7;
import X.C18D;
import X.C1BC;
import X.C1BD;
import X.C1C3;
import X.C1OR;
import X.C1VU;
import X.C20640xH;
import X.C223712k;
import X.C229615e;
import X.C2O1;
import X.C2O2;
import X.C2RN;
import X.C30891dz;
import X.C31781fj;
import X.ExecutorC32081gG;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC17590r4;
import X.InterfaceC17670rD;
import X.InterfaceC18610tT;
import X.InterfaceC18640tX;
import X.InterfaceC32451gr;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.quickpromotion.oculus.MetaQuestQuickPromotions;
import com.oculus.quickpromotion.oculus.QPSurface;
import com.oculus.quickpromotion.rnfetcher.QpRnFetcher;
import com.oculus.quickpromotion.rnfetcher.QpRnFetcher$fetchEligiblePromotion$1;
import java.util.List;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@ReactModule(name = "QuickPromotionModule")
/* loaded from: classes.dex */
public final class QuickPromotionSdkModule extends AbstractC15120m4 {
    public String A00;
    public final C229615e A01;
    public final InterfaceC17590r4<Boolean> A02;
    public final C1OR A03;
    public final InterfaceC11790fN A04;
    public final InterfaceC11790fN A05;

    @DebugMetadata(c = "com.oculus.react.QuickPromotionSdkModule$refetchSurface$1", f = "QuickPromotionSdkModule.kt", l = {248}, m = "invokeSuspend", v = 2)
    /* renamed from: com.oculus.react.QuickPromotionSdkModule$refetchSurface$1, reason: invalid class name */
    public final class AnonymousClass1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
        public final /* synthetic */ Promise $promise;
        public final /* synthetic */ double $surfaceId;
        public int label;
        public final /* synthetic */ QuickPromotionSdkModule this$0;

        @DebugMetadata(c = "com.oculus.react.QuickPromotionSdkModule$refetchSurface$1$1", f = "QuickPromotionSdkModule.kt", l = {250}, m = "invokeSuspend", v = 2)
        /* renamed from: com.oculus.react.QuickPromotionSdkModule$refetchSurface$1$1, reason: invalid class name and collision with other inner class name */
        public final class C00001 extends AbstractC29491bX implements C2O1<InterfaceC17170qF<? super C2RN>, Object> {
            public final /* synthetic */ double $surfaceId;
            public int I$0;
            public Object L$0;
            public int label;
            public final /* synthetic */ QuickPromotionSdkModule this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/react/QuickPromotionSdkModule;DLX/0qF<-Lcom/oculus/react/QuickPromotionSdkModule$refetchSurface$1$1;>;)V */
            public C00001(QuickPromotionSdkModule quickPromotionSdkModule, InterfaceC17170qF interfaceC17170qF, double d) {
                super(interfaceC17170qF, 1);
                this.this$0 = quickPromotionSdkModule;
                this.$surfaceId = d;
            }

            @Override // X.C2O1
            public final /* bridge */ /* synthetic */ Object ABE(InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
                return new C00001(this.this$0, interfaceC17170qF, this.$surfaceId).A02(C2RN.A00);
            }
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/react/bridge/Promise;Lcom/oculus/react/QuickPromotionSdkModule;DLX/0qF<-Lcom/oculus/react/QuickPromotionSdkModule$refetchSurface$1;>;)V */
        public AnonymousClass1(Promise promise, QuickPromotionSdkModule quickPromotionSdkModule, InterfaceC17170qF interfaceC17170qF, double d) {
            super(interfaceC17170qF, 2);
            this.$promise = promise;
            this.this$0 = quickPromotionSdkModule;
            this.$surfaceId = d;
        }

        @Override // X.AbstractC31141eW
        public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
            return new AnonymousClass1(this.$promise, this.this$0, interfaceC17170qF, this.$surfaceId);
        }

        @Override // X.C2O2
        public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
            return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public QuickPromotionSdkModule(AbstractC05910Op abstractC05910Op) {
        this(abstractC05910Op, AbstractC11960fg.A01(ExecutorC32081gG.A01), AbstractC11960fg.A01(new C13130i1(null)), null, new C18420t1(abstractC05910Op));
        C12060fs.A0P(abstractC05910Op, 0);
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.oculus.react.QuickPromotionSdkModule r6, X.InterfaceC17170qF r7) {
        /*
            r3 = 3
            boolean r0 = r7 instanceof X.C25051Go
            if (r0 == 0) goto L4a
            r5 = r7
            X.1Go r5 = (X.C25051Go) r5
            int r0 = r5.$t
            if (r0 != r3) goto L4a
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L4a
            int r2 = r2 - r1
            r5.A00 = r2
        L17:
            java.lang.Object r1 = r5.A01
            X.0fP r4 = X.EnumC11810fP.A02
            int r0 = r5.A00
            r3 = 1
            if (r0 == 0) goto L34
            if (r0 != r3) goto L50
            X.AbstractC15950nj.A00(r1)
        L25:
            java.lang.Boolean r1 = (java.lang.Boolean) r1
            if (r1 == 0) goto L32
            boolean r0 = r1.booleanValue()
        L2d:
            java.lang.Boolean r4 = java.lang.Boolean.valueOf(r0)
            return r4
        L32:
            r0 = 0
            goto L2d
        L34:
            X.AbstractC15950nj.A00(r1)
            r1 = 0
            r0 = 25
            X.130 r2 = new X.130
            r2.<init>(r6, r1, r0)
            r5.A00 = r3
            r0 = 5000(0x1388, double:2.4703E-320)
            java.lang.Object r1 = X.AbstractC17340qc.A00(r5, r2, r0)
            if (r1 != r4) goto L25
            return r4
        L4a:
            X.1Go r5 = new X.1Go
            r5.<init>(r6, r7, r3)
            goto L17
        L50:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.QuickPromotionSdkModule.A00(com.oculus.react.QuickPromotionSdkModule, X.0qF):java.lang.Object");
    }

    @Override // X.AbstractC15120m4
    public final void disableSurface(double d, Promise promise) {
        Object c15940ni;
        QPSurface qPSurface;
        C12060fs.A0P(promise, 1);
        try {
            int i = (int) d;
            C18620tU c18620tU = ((MetaQuestQuickPromotions) this.A01.A00.get()).A00;
            if (c18620tU != null && (qPSurface = c18620tU.A00.get(Integer.valueOf(i))) != null) {
                qPSurface.A08 = true;
            }
            c15940ni = C2RN.A00;
            promise.resolve(null);
        } catch (Throwable th) {
            c15940ni = new C15940ni(th);
        }
        Throwable thA00 = C16830pT.A00(c15940ni);
        if (thA00 != null) {
            promise.reject(thA00);
        }
    }

    @Override // X.AbstractC15120m4
    public final void enableSurface(double d, Promise promise) {
        Object c15940ni;
        QPSurface qPSurface;
        C12060fs.A0P(promise, 1);
        try {
            int i = (int) d;
            C18620tU c18620tU = ((MetaQuestQuickPromotions) this.A01.A00.get()).A00;
            if (c18620tU != null && (qPSurface = c18620tU.A00.get(Integer.valueOf(i))) != null) {
                qPSurface.A08 = false;
            }
            c15940ni = C2RN.A00;
            promise.resolve(null);
        } catch (Throwable th) {
            c15940ni = new C15940ni(th);
        }
        Throwable thA00 = C16830pT.A00(c15940ni);
        if (thA00 != null) {
            promise.reject(thA00);
        }
    }

    @Override // X.AbstractC15120m4
    public final void getEligiblePromotionForSurface(double d, String str, String str2, Promise promise) {
        C12060fs.A0V(str, str2);
        C12060fs.A0P(promise, 3);
        C18550tN c18550tN = (C18550tN) AnonymousClass001.A0Y(AbstractC220410t.A0x);
        C1OR c1or = this.A03;
        C18560tO c18560tO = new C18560tO(promise);
        QpRnFetcher qpRnFetcher = (QpRnFetcher) InterfaceC17670rD.A00(c18550tN.A00);
        InterfaceC11790fN interfaceC11790fN = c18550tN.A01;
        AbstractC30911e2.A03(new QpRnFetcher$fetchEligiblePromotion$1(new C18570tP(str2, c1or), c18560tO, qpRnFetcher, str, null, interfaceC11790fN, (int) d, false), interfaceC11790fN);
    }

    @Override // X.AbstractC15120m4
    public final void initialize(String str, boolean z, boolean z2, boolean z3, boolean z4, Promise promise) {
        Object c15940ni;
        C12060fs.A0P(str, 0);
        C12060fs.A0P(promise, 5);
        try {
            MetaQuestQuickPromotions metaQuestQuickPromotions = (MetaQuestQuickPromotions) this.A01.A00.get();
            C1BD c1bdValueOf = C1BD.valueOf(str);
            C12060fs.A0P(c1bdValueOf, 0);
            if (metaQuestQuickPromotions.A00 != null) {
                C18D.A00("MetaQuestQuickPromotions", "already initialized");
            } else {
                List<Integer> list = C1BC.A00.get(c1bdValueOf);
                if (list == null || list.isEmpty()) {
                    StringBuilder sb = new StringBuilder("No surfaceIds configured for ");
                    sb.append(c1bdValueOf);
                    throw new C1C3(sb.toString());
                }
                metaQuestQuickPromotions.A00 = new C18620tU(metaQuestQuickPromotions, list);
            }
            c15940ni = C2RN.A00;
            promise.resolve(null);
        } catch (Throwable th) {
            c15940ni = new C15940ni(th);
        }
        Throwable thA00 = C16830pT.A00(c15940ni);
        if (thA00 != null) {
            promise.reject(thA00);
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AbstractC11960fg.A02(this.A04);
        AbstractC11960fg.A02(this.A05);
    }

    @Override // X.AbstractC15120m4
    public final void invalidateCacheForSurface(double d, Promise promise) {
        Object c15940ni;
        QPSurface qPSurface;
        C12060fs.A0P(promise, 1);
        try {
            int i = (int) d;
            C18620tU c18620tU = ((MetaQuestQuickPromotions) this.A01.A00.get()).A00;
            if (c18620tU != null && (qPSurface = c18620tU.A00.get(Integer.valueOf(i))) != null) {
                qPSurface.A05();
            }
            c15940ni = C2RN.A00;
            promise.resolve(null);
        } catch (Throwable th) {
            c15940ni = new C15940ni(th);
        }
        Throwable thA00 = C16830pT.A00(c15940ni);
        if (thA00 != null) {
            promise.reject(thA00);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0049 A[Catch: all -> 0x00e6, TryCatch #0 {all -> 0x00e6, blocks: (B:3:0x0007, B:16:0x0031, B:18:0x0039, B:19:0x003b, B:21:0x0049, B:23:0x0051, B:24:0x0066, B:25:0x0069, B:26:0x006f, B:27:0x00c3, B:28:0x00c8, B:31:0x00df, B:32:0x00e5, B:29:0x00cd, B:30:0x00d4, B:10:0x001b, B:12:0x0023, B:13:0x0026, B:15:0x002e), top: B:39:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00cd A[Catch: all -> 0x00e6, TryCatch #0 {all -> 0x00e6, blocks: (B:3:0x0007, B:16:0x0031, B:18:0x0039, B:19:0x003b, B:21:0x0049, B:23:0x0051, B:24:0x0066, B:25:0x0069, B:26:0x006f, B:27:0x00c3, B:28:0x00c8, B:31:0x00df, B:32:0x00e5, B:29:0x00cd, B:30:0x00d4, B:10:0x001b, B:12:0x0023, B:13:0x0026, B:15:0x002e), top: B:39:0x0007 }] */
    @Override // X.AbstractC15120m4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void markPromotionAction(com.facebook.react.bridge.ReadableMap r10, java.lang.String r11, java.lang.String r12, com.facebook.react.bridge.Promise r13) {
        /*
            r9 = this;
            X.C12060fs.A0W(r10, r11, r12)
            r0 = 3
            X.C12060fs.A0P(r13, r0)
            int r1 = r12.hashCode()     // Catch: java.lang.Throwable -> Le6
            r0 = -817598092(0xffffffffcf447174, float:-3.2957696E9)
            if (r1 == r0) goto L26
            r0 = -314765822(0xffffffffed3d0e02, float:-3.65685E27)
            if (r1 == r0) goto L1b
            r0 = 1671672458(0x63a3b28a, float:6.039369E21)
            if (r1 != r0) goto Ld4
            goto L31
        L1b:
            java.lang.String r0 = "primary"
            boolean r0 = r12.equals(r0)     // Catch: java.lang.Throwable -> Le6
            if (r0 == 0) goto Ld4
            X.1Ad r4 = X.EnumC23961Ad.A05     // Catch: java.lang.Throwable -> Le6
            goto L3b
        L26:
            java.lang.String r0 = "secondary"
            boolean r0 = r12.equals(r0)     // Catch: java.lang.Throwable -> Le6
            if (r0 == 0) goto Ld4
            X.1Ad r4 = X.EnumC23961Ad.A06     // Catch: java.lang.Throwable -> Le6
            goto L3b
        L31:
            java.lang.String r0 = "dismiss"
            boolean r0 = r12.equals(r0)     // Catch: java.lang.Throwable -> Le6
            if (r0 == 0) goto Ld4
            X.1Ad r4 = X.EnumC23961Ad.A03     // Catch: java.lang.Throwable -> Le6
        L3b:
            java.lang.String r7 = "surface_id"
            int r8 = r10.getInt(r7)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r3 = "promotion_id"
            java.lang.String r2 = r10.getString(r3)     // Catch: java.lang.Throwable -> Le6
            if (r2 == 0) goto Lcd
            java.lang.String r0 = "logging_data"
            java.lang.String r6 = r10.getString(r0)     // Catch: java.lang.Throwable -> Le6
            if (r6 == 0) goto Ldf
            int r0 = X.AbstractC220410t.A0a     // Catch: java.lang.Throwable -> Le6
            java.lang.Object r1 = X.AnonymousClass001.A0Y(r0)     // Catch: java.lang.Throwable -> Le6
            X.0tz r1 = (X.C18920tz) r1     // Catch: java.lang.Throwable -> Le6
            r0 = 1
            X.C12060fs.A0P(r1, r0)     // Catch: java.lang.Throwable -> Le6
            X.0u7 r5 = X.C18920tz.A00(r1, r8)     // Catch: java.lang.Throwable -> Le6
            int r0 = r4.ordinal()     // Catch: java.lang.Throwable -> Le6
            r4 = 0
            switch(r0) {
                case 1: goto Lc8;
                case 2: goto Lc3;
                default: goto L69;
            }     // Catch: java.lang.Throwable -> Le6
        L69:
            java.lang.Integer r1 = X.C1VU.A0a     // Catch: java.lang.Throwable -> Le6
            java.lang.Integer r0 = X.C1VU.A0b     // Catch: java.lang.Throwable -> Le6
            java.lang.Integer r4 = X.C1VU.A01     // Catch: java.lang.Throwable -> Le6
        L6f:
            X.C18990u7.A01(r5, r1, r0, r4, r2)     // Catch: java.lang.Throwable -> Le6
            android.app.Application r0 = X.AnonymousClass101.A00()     // Catch: java.lang.Throwable -> Le6
            X.0u0 r5 = new X.0u0     // Catch: java.lang.Throwable -> Le6
            r5.<init>(r0, r8)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r0 = "qp_action"
            X.0tX r4 = X.AbstractC18690tc.A00(r0)     // Catch: java.lang.Throwable -> Le6
            r4.ALh(r2, r3)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r1 = "context_surface_id"
            java.lang.Integer r0 = java.lang.Integer.valueOf(r8)     // Catch: java.lang.Throwable -> Le6
            r4.ALh(r0, r1)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r0 = "action_type"
            r4.ALh(r12, r0)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r0 = "plain_instance_log_data"
            X.C12060fs.A0J(r5, r4, r6, r0)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r0 = "action_name"
            X.0gM r4 = X.C12230gM.A04(r0, r12)     // Catch: java.lang.Throwable -> Le6
            X.0gM r3 = X.C12230gM.A04(r3, r2)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r0 = java.lang.String.valueOf(r8)     // Catch: java.lang.Throwable -> Le6
            X.0gM r2 = X.C12230gM.A04(r7, r0)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r0 = "trigger"
            X.0gM r1 = X.C12230gM.A04(r0, r11)     // Catch: java.lang.Throwable -> Le6
            java.lang.String r0 = "logging_trace"
            X.0gM r0 = X.C12230gM.A04(r0, r6)     // Catch: java.lang.Throwable -> Le6
            X.0gM[] r0 = new X.C12230gM[]{r4, r3, r2, r1, r0}     // Catch: java.lang.Throwable -> Le6
            X.C18930u0.A00(r5, r0)     // Catch: java.lang.Throwable -> Le6
            X.2RN r1 = X.C2RN.A00     // Catch: java.lang.Throwable -> Le6
            r0 = 0
            r13.resolve(r0)     // Catch: java.lang.Throwable -> Le6
            goto Lec
        Lc3:
            java.lang.Integer r1 = X.C1VU.A0Y     // Catch: java.lang.Throwable -> Le6
            java.lang.Integer r0 = X.C1VU.A0Z     // Catch: java.lang.Throwable -> Le6
            goto L6f
        Lc8:
            java.lang.Integer r1 = X.C1VU.A0W     // Catch: java.lang.Throwable -> Le6
            java.lang.Integer r0 = X.C1VU.A0X     // Catch: java.lang.Throwable -> Le6
            goto L6f
        Lcd:
            java.lang.String r0 = "Cannot read promotion_id"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r0)     // Catch: java.lang.Throwable -> Le6
            goto Le5
        Ld4:
            java.lang.String r0 = "Unknown action "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r12)     // Catch: java.lang.Throwable -> Le6
            java.lang.RuntimeException r0 = X.AnonymousClass000.A0d(r0)     // Catch: java.lang.Throwable -> Le6
            goto Le5
        Ldf:
            java.lang.String r0 = "Cannot read logging_data"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r0)     // Catch: java.lang.Throwable -> Le6
        Le5:
            throw r0     // Catch: java.lang.Throwable -> Le6
        Le6:
            r0 = move-exception
            X.0ni r1 = new X.0ni
            r1.<init>(r0)
        Lec:
            java.lang.Throwable r0 = X.C16830pT.A00(r1)
            if (r0 == 0) goto Lf5
            r13.reject(r0)
        Lf5:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.QuickPromotionSdkModule.markPromotionAction(com.facebook.react.bridge.ReadableMap, java.lang.String, java.lang.String, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC15120m4
    public final void markPromotionExposed(ReadableMap readableMap, String str, Promise promise) {
        C12060fs.A0P(promise, 2);
        promise.resolve(null);
    }

    @Override // X.AbstractC15120m4
    public final void markPromotionHoldoutExposed(ReadableMap readableMap, String str, Promise promise) {
        C12060fs.A0P(promise, 2);
        promise.resolve(null);
    }

    @Override // X.AbstractC15120m4
    public final void markPromotionShown(ReadableMap readableMap, String str, Promise promise) {
        Object c15940ni;
        int i;
        String string;
        boolean zA0d = C12060fs.A0d(readableMap, str);
        C12060fs.A0P(promise, 2);
        try {
            i = readableMap.getInt("surface_id");
            string = readableMap.getString("promotion_id");
        } catch (Throwable th) {
            c15940ni = new C15940ni(th);
        }
        if (string == null) {
            throw AnonymousClass000.A0Y("Cannot read promotion_id");
        }
        String string2 = readableMap.getString("logging_data");
        if (string2 == null) {
            throw AnonymousClass000.A0Y("Cannot read logging_data");
        }
        C18920tz c18920tz = (C18920tz) AnonymousClass001.A0Y(AbstractC220410t.A0a);
        C12060fs.A0P(c18920tz, zA0d ? 1 : 0);
        C18990u7.A01(C18920tz.A00(c18920tz, i), C1VU.A0C, C1VU.A0N, C1VU.A00, string);
        C18930u0 c18930u0 = new C18930u0(AnonymousClass101.A00(), i);
        InterfaceC18640tX interfaceC18640tXA00 = AbstractC18690tc.A00("qp_impression");
        interfaceC18640tXA00.ALh(string, "promotion_id");
        interfaceC18640tXA00.ALh(Integer.valueOf(i), "context_surface_id");
        C12060fs.A0J(c18930u0, interfaceC18640tXA00, string2, "plain_instance_log_data");
        C18930u0.A00(c18930u0, C12230gM.A04("action_name", "impression"), C12230gM.A04("promotion_id", string), C12230gM.A04("surface_id", String.valueOf(i)), C12230gM.A04("trigger", str), C12230gM.A04("logging_trace", string2));
        c15940ni = C2RN.A00;
        promise.resolve(null);
        Throwable thA00 = C16830pT.A00(c15940ni);
        if (thA00 != null) {
            promise.reject(thA00);
        }
    }

    @Override // X.AbstractC15120m4
    public final void refetchAllSurfaces(Promise promise) {
        C12060fs.A0P(promise, 0);
        InterfaceC11790fN interfaceC11790fN = this.A04;
        C223712k c223712k = new C223712k(promise, this, null, 21);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, c223712k, interfaceC11790fN);
    }

    @Override // X.AbstractC15120m4
    public final void refetchSurface(double d, Promise promise) {
        C12060fs.A0P(promise, 1);
        AbstractC30911e2.A03(new AnonymousClass1(promise, this, null, d), this.A04);
    }

    @Override // X.AbstractC15120m4
    public final void setAccessToken(String str, Promise promise) {
        Object c15940ni;
        C12060fs.A0P(str, 0);
        C12060fs.A0P(promise, 1);
        try {
            this.A00 = str;
            InterfaceC17590r4<Boolean> interfaceC17590r4 = this.A02;
            if (!(!(AbstractC31711fc.A01.get(interfaceC17590r4) instanceof InterfaceC32451gr))) {
                ((C30891dz) interfaceC17590r4).A0J(true);
            }
            c15940ni = C2RN.A00;
            promise.resolve(null);
        } catch (Throwable th) {
            c15940ni = new C15940ni(th);
        }
        Throwable thA00 = C16830pT.A00(c15940ni);
        if (thA00 != null) {
            promise.reject(thA00);
        }
    }

    @Override // X.AbstractC15120m4
    public final void signalTrigger(String str, Promise promise) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(promise, 1);
        InterfaceC11790fN interfaceC11790fN = this.A05;
        C20640xH c20640xH = new C20640xH(promise, this, str, null, 0);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, c20640xH, interfaceC11790fN);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QuickPromotionSdkModule(AbstractC05910Op abstractC05910Op, InterfaceC11790fN interfaceC11790fN, InterfaceC11790fN interfaceC11790fN2, InterfaceC18610tT interfaceC18610tT, C1OR c1or) {
        super(abstractC05910Op);
        C12060fs.A0W(abstractC05910Op, interfaceC11790fN, interfaceC11790fN2);
        C12060fs.A0P(c1or, 4);
        this.A04 = interfaceC11790fN;
        this.A05 = interfaceC11790fN2;
        this.A03 = c1or;
        C229615e c229615eA00 = AbstractC229515d.A00(AbstractC220410t.A0w);
        this.A01 = c229615eA00;
        if (interfaceC18610tT != null) {
            ((MetaQuestQuickPromotions) InterfaceC17670rD.A00(c229615eA00)).A01 = interfaceC18610tT;
        }
        this.A02 = new C30891dz();
    }
}

package com.oculus.store.credentialsmanager;

import X.AbstractC05910Op;
import X.AbstractC11960fg;
import X.AbstractC17010ps;
import X.AbstractC29491bX;
import X.AbstractC30911e2;
import X.AbstractC31141eW;
import X.C12060fs;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.ocui.view.drawable.OCClipProgressDrawable;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@ReactModule(name = "OCCredentialsManagerModule")
/* loaded from: classes.dex */
public final class OCCredentialsManagerModule extends AbstractC17010ps {
    public final AbstractC05910Op A00;
    public final InterfaceC11790fN A01;

    @DebugMetadata(c = "com.oculus.store.credentialsmanager.OCCredentialsManagerModule$bindCardForAutofill$1", f = "OCCredentialsManagerModule.kt", l = {OCClipProgressDrawable.FADE_IN_DURATION_IN_MILLIS}, m = "invokeSuspend", v = 2)
    /* renamed from: com.oculus.store.credentialsmanager.OCCredentialsManagerModule$bindCardForAutofill$1, reason: invalid class name */
    public final class AnonymousClass1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
        public final /* synthetic */ String $credentialId;
        public final /* synthetic */ String $csc;
        public final /* synthetic */ String $pan;
        public final /* synthetic */ Promise $promise;
        public int label;
        public final /* synthetic */ OCCredentialsManagerModule this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/store/credentialsmanager/OCCredentialsManagerModule;Lcom/facebook/react/bridge/Promise;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/0qF<-Lcom/oculus/store/credentialsmanager/OCCredentialsManagerModule$bindCardForAutofill$1;>;)V */
        public AnonymousClass1(Promise promise, OCCredentialsManagerModule oCCredentialsManagerModule, String str, String str2, String str3, InterfaceC17170qF interfaceC17170qF) {
            super(interfaceC17170qF, 2);
            this.this$0 = oCCredentialsManagerModule;
            this.$promise = promise;
            this.$credentialId = str;
            this.$pan = str2;
            this.$csc = str3;
        }

        @Override // X.AbstractC31141eW
        public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
            return new AnonymousClass1(this.$promise, this.this$0, this.$credentialId, this.$pan, this.$csc, interfaceC17170qF);
        }

        @Override // X.C2O2
        public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
            return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCCredentialsManagerModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A00 = abstractC05910Op;
        this.A01 = AbstractC11960fg.A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00d4 A[Catch: Exception -> 0x00e0, CancellationException -> 0x00f3, all -> 0x010e, TRY_LEAVE, TryCatch #7 {CancellationException -> 0x00f3, Exception -> 0x00e0, blocks: (B:13:0x0032, B:37:0x00d4, B:33:0x00b3), top: B:64:0x001d, outer: #6 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.oculus.store.credentialsmanager.OCCredentialsManagerModule r11, X.InterfaceC17170qF r12, X.C2O1 r13, X.C2O2 r14) {
        /*
            Method dump skipped, instructions count: 284
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.credentialsmanager.OCCredentialsManagerModule.A00(com.oculus.store.credentialsmanager.OCCredentialsManagerModule, X.0qF, X.2O1, X.2O2):java.lang.Object");
    }

    @Override // X.AbstractC17010ps
    public final void bindCardForAutofill(String str, String str2, String str3, Promise promise) {
        C12060fs.A0W(str, str2, str3);
        C12060fs.A0P(promise, 3);
        AbstractC30911e2.A03(new AnonymousClass1(promise, this, str, str2, str3, null), this.A01);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "OCCredentialsManagerModule";
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AbstractC11960fg.A02(this.A01);
    }

    @Override // X.AbstractC17010ps
    public final void logBindGate(boolean z, boolean z2, boolean z3) {
    }
}

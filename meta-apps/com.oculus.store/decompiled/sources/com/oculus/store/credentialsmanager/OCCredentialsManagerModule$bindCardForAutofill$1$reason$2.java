package com.oculus.store.credentialsmanager;

import X.AbstractC29491bX;
import X.AbstractC31141eW;
import X.C2O2;
import X.C2RN;
import X.InterfaceC17170qF;
import com.meta.credentialsmanager.ICredentialsService;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.store.credentialsmanager.OCCredentialsManagerModule$bindCardForAutofill$1$reason$2", f = "OCCredentialsManagerModule.kt", l = {114}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class OCCredentialsManagerModule$bindCardForAutofill$1$reason$2 extends AbstractC29491bX implements C2O2<ICredentialsService, InterfaceC17170qF<? super String>, Object> {
    public final /* synthetic */ String $credentialId;
    public final /* synthetic */ String $csc;
    public final /* synthetic */ String $pan;
    public int I$0;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ OCCredentialsManagerModule this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCCredentialsManagerModule$bindCardForAutofill$1$reason$2(OCCredentialsManagerModule oCCredentialsManagerModule, String str, String str2, String str3, InterfaceC17170qF<? super OCCredentialsManagerModule$bindCardForAutofill$1$reason$2> interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.this$0 = oCCredentialsManagerModule;
        this.$credentialId = str;
        this.$pan = str2;
        this.$csc = str3;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        OCCredentialsManagerModule$bindCardForAutofill$1$reason$2 oCCredentialsManagerModule$bindCardForAutofill$1$reason$2 = new OCCredentialsManagerModule$bindCardForAutofill$1$reason$2(this.this$0, this.$credentialId, this.$pan, this.$csc, interfaceC17170qF);
        oCCredentialsManagerModule$bindCardForAutofill$1$reason$2.L$0 = obj;
        return oCCredentialsManagerModule$bindCardForAutofill$1$reason$2;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(ICredentialsService iCredentialsService, InterfaceC17170qF<? super String> interfaceC17170qF) {
        return AbstractC31141eW.A01(interfaceC17170qF, iCredentialsService, this);
    }
}

package X;

import com.oculus.auth.libraries.accountauth.AccountAuthUtil;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.auth.libraries.accountauth.AccountAuthUtil", f = "AccountAuthUtil.kt", l = {144, 164}, m = "fetchTokenFromCacheOrHzAccountManager", v = 2)
/* renamed from: X.0xC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20600xC extends AbstractC31431f0 {
    public Object L$0;
    public Object L$1;
    public Object L$10;
    public Object L$11;
    public Object L$12;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public Object L$6;
    public Object L$7;
    public Object L$8;
    public Object L$9;
    public boolean Z$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ AccountAuthUtil this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C20600xC(AccountAuthUtil accountAuthUtil, InterfaceC17170qF<? super C20600xC> interfaceC17170qF) {
        super(interfaceC17170qF);
        this.this$0 = accountAuthUtil;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) {
        this.result = obj;
        this.label |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
        return this.this$0.A04(null, null, null, null, null, null, null, null, null, null, null, this, null, false);
    }
}

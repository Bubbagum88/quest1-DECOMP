package X;

import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.0q5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17070q5 extends AbstractC31751fg implements CoroutineExceptionHandler {
    public final /* synthetic */ String A00;
    public final /* synthetic */ C2O1 A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C17070q5(String str, C2O1 c2o1, C17030pw c17030pw) {
        super(c17030pw);
        this.A00 = str;
        this.A01 = c2o1;
    }

    @Override // kotlinx.coroutines.CoroutineExceptionHandler
    public final void AAg(Throwable th) {
        C18D.A03(this.A00, AbstractC10410d4.A0G("Uncaught exception: ", ""), th);
        this.A01.ABE(th);
    }
}

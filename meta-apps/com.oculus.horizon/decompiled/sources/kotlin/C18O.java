package kotlin;

import com.oculus.executors.OculusThreadExecutor;
import java.util.concurrent.Executor;

/* JADX INFO: Add missing generic type declarations: [TContinuationResult, TResult] */
/* renamed from: X.18O, reason: invalid class name */
/* loaded from: classes2.dex */
public class C18O<TContinuationResult, TResult> implements C1Iu<TResult, C1Ik<TContinuationResult>> {
    public final /* synthetic */ C1Ik A00;
    public final /* synthetic */ C1Iu A01;

    public C18O(C1Iu c1Iu, C1Ik c1Ik) {
        this.A00 = c1Ik;
        this.A01 = c1Iu;
    }

    public static C1Ik A01(C1Iu c1Iu, C1Ik c1Ik, Executor executor) {
        return C1Ik.A01(new C18O(c1Iu, c1Ik), c1Ik, executor);
    }

    public static C1Ik A00(C1Iu c1Iu, C1Ik c1Ik) {
        return C1Ik.A01(new C18O(c1Iu, c1Ik), c1Ik, OculusThreadExecutor.A00());
    }

    @Override // kotlin.C1Iu
    public final /* bridge */ /* synthetic */ Object then(C1Ik c1Ik) throws Exception {
        return c1Ik.A0C() ? C08661In.A00(c1Ik.A07()) : c1Ik.A0A() ? C1Ik.A06 : C1Ik.A01(this.A01, c1Ik, C1Ik.A0A);
    }
}

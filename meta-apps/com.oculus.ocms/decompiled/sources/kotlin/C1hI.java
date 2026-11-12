package kotlin;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import javax.annotation.Nullable;

@TargetApi(MinidumpReader.MODULE_LIST_OFFSET)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hI {
    public C1hE A00;
    public final C1PR<C1hQ, C0Sl> A01 = new C1PR<>(TimeUnit.HOURS);
    public final Function<C1hQ, C0Sl> A02 = new Function<C1hQ, C0Sl>() { // from class: X.1hJ
        @Override // java.util.function.Function
        public final /* bridge */ /* synthetic */ C0Sl apply(C1hQ c1hQ) {
            C1hQ c1hQ2 = c1hQ;
            Context context = this.A00.A00.getContext();
            if (context != null) {
                return C01790Og.A00(context, c1hQ2.A00);
            }
            throw AnonymousClass000.A0H("Null context");
        }
    };

    @Nullable
    @SuppressLint({"CatchGeneralException"})
    public final C0Sl A00() {
        try {
            return this.A01.A00(new C1hQ(), this.A02);
        } catch (Exception e) {
            C0LP.A0N("CallerAppIdentity", "CallerAppIdentity#getCallerAppIdentity failed to get AppIdentity", e);
            return null;
        }
    }

    public C1hI(C1hE c1hE) {
        this.A00 = c1hE;
    }
}

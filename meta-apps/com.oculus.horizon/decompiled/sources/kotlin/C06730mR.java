package kotlin;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import javax.annotation.Nullable;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0mR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06730mR {
    public AbstractC06760md A00;
    public final C02200Nt<C06740mZ, C06470lp> A01 = new C02200Nt<>(TimeUnit.HOURS);
    public final Function<C06740mZ, C06470lp> A02 = new Function<C06740mZ, C06470lp>() { // from class: X.0ma
        @Override // java.util.function.Function
        public final /* bridge */ /* synthetic */ C06470lp apply(C06740mZ c06740mZ) {
            C06740mZ c06740mZ2 = c06740mZ;
            Context context = this.A00.A00.getContext();
            if (context != null) {
                return C06290lW.A01(context, c06740mZ2.A00);
            }
            throw AnonymousClass000.A0J("Null context");
        }
    };

    @Nullable
    @SuppressLint({"CatchGeneralException"})
    public final C06470lp A00() {
        try {
            return this.A01.A00(new C06740mZ(), this.A02);
        } catch (Exception e) {
            C0Qr.A0I("CallerAppIdentity", "CallerAppIdentity#getCallerAppIdentity failed to get AppIdentity", e);
            return null;
        }
    }

    public C06730mR(AbstractC06760md abstractC06760md) {
        this.A00 = abstractC06760md;
    }
}

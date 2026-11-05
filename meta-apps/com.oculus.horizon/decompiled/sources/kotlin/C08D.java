package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.08D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08D extends AbstractC02540Qq {
    @Override // kotlin.InterfaceC06630mA
    @Nullable
    public final Intent A2G(Intent intent, Context context, @Nullable String str) {
        return intent;
    }

    @Override // kotlin.InterfaceC06630mA
    public final Intent A2E(Intent intent, Context context, @Nullable String str) {
        this.A01.report("AnyIntentScope", AnonymousClass000.A0U(AbstractC02540Qq.A02(intent), AnonymousClass000.A0e("Any_UNSAFE scope used for launching activity: ")), null);
        return intent;
    }

    @Override // kotlin.InterfaceC06630mA
    public final List<Intent> A2F(Intent intent, Context context, @Nullable String str) {
        this.A01.report("AnyIntentScope", AnonymousClass000.A0U(AbstractC02540Qq.A02(intent), AnonymousClass000.A0e("Any_UNSAFE scope used for sending a broadcast: ")), null);
        return Collections.singletonList(intent);
    }

    @Override // kotlin.InterfaceC06630mA
    public final Intent A2I(Intent intent, Context context, @Nullable String str) {
        this.A01.report("AnyIntentScope", AnonymousClass000.A0U(AbstractC02540Qq.A02(intent), AnonymousClass000.A0e("Any_UNSAFE scope used for launching service: ")), null);
        return intent;
    }

    @Override // kotlin.AbstractC02540Qq
    public final boolean A06(Context context, PackageInfo packageInfo) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.InterfaceC06630mA
    public final Integer A3W() {
        return AnonymousClass004.A0C;
    }

    public C08D(C06680mH c06680mH, C06590m4 c06590m4, InterfaceC06580m2 interfaceC06580m2) {
        super(c06680mH, c06590m4, interfaceC06580m2);
    }
}

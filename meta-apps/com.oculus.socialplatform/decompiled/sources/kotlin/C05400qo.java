package kotlin;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0qo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05400qo extends C15e {

    @Nullable
    public static volatile C05400qo A03;
    public final Context A00;
    public final AtomicInteger A01 = new AtomicInteger(1);
    public final AtomicReference<C069015d> A02 = new AtomicReference<>();

    public C05400qo(Context context) {
        this.A00 = context.getApplicationContext();
    }
}

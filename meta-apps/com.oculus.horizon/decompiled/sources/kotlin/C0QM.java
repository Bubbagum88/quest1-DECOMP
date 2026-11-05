package kotlin;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0QM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QM extends AbstractC06450ln {

    @Nullable
    public static volatile C0QM A03;
    public final Context A00;
    public final AtomicInteger A01 = new AtomicInteger(1);
    public final AtomicReference<C06460lo> A02 = new AtomicReference<>();

    public C0QM(Context context) {
        this.A00 = context.getApplicationContext();
    }
}

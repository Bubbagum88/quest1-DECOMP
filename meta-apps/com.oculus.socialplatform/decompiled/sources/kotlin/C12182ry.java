package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import java.util.Queue;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@VisibleForTesting
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2ry, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12182ry<V> {
    public int A00;
    public final int A01;
    public final int A02;
    public final Queue A03;

    public C12182ry(int i, int i2, int i3) {
        C0No.A04(AnonymousClass001.A1R(i));
        C0No.A04(AnonymousClass001.A1Q(i2));
        C0No.A04(i3 >= 0);
        this.A01 = i;
        this.A02 = i2;
        this.A03 = new LinkedList();
        this.A00 = i3;
    }
}

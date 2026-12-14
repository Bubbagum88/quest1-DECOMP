package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.ArrayList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* renamed from: X.0rA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0rA extends C0Oi {
    public int A00;
    public final ArrayList<Object> A01 = AnonymousClass001.A0n(32);

    private void A01(String str) {
        if (!this.A02) {
            throw AnonymousClass001.A0N("Expected object to be mutable");
        }
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("key=")));
        }
    }

    public final String A04(int i) {
        if (i < 0 || i >= this.A00) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
        return (String) this.A01.get(i << 1);
    }

    public final void A05(C0Oi c0Oi, String str) {
        C02600bf.A01(c0Oi, "subParams cannot be null!");
        A01(str);
        c0Oi.A02();
        A00(this, str, c0Oi);
        c0Oi.A02();
        c0Oi.A00 = this;
    }

    public static void A00(C0rA c0rA, @Nullable String str, Object obj) {
        c0rA.A01(str);
        ArrayList<Object> arrayList = c0rA.A01;
        arrayList.add(str);
        arrayList.add(obj);
        c0rA.A00++;
    }
}

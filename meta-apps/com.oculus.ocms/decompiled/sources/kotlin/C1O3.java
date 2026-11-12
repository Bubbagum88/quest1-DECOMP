package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.ArrayList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* renamed from: X.1O3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O3 extends C1O4 {
    public int A00;
    public final ArrayList<Object> A01 = AnonymousClass000.A0d(32);

    public static void A00(C1O3 c1o3, @Nullable Object obj, String str) {
        if (!c1o3.A03) {
            throw AnonymousClass000.A0H("Expected object to be mutable");
        }
        if (TextUtils.isEmpty(str)) {
            throw C04780kz.A0h("key=", str);
        }
        ArrayList<Object> arrayList = c1o3.A01;
        arrayList.add(str);
        arrayList.add(obj);
        c1o3.A00++;
    }

    public final void A03(C1O4 c1o4, String str) {
        if (!this.A03) {
            throw AnonymousClass000.A0H("Expected object to be mutable");
        }
        if (TextUtils.isEmpty(str)) {
            throw C04780kz.A0h("key=", str);
        }
        c1o4.A01();
        A00(this, c1o4, str);
        c1o4.A01();
        c1o4.A00 = this;
    }
}

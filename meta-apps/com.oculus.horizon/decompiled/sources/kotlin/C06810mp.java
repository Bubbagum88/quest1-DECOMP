package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0mp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06810mp {
    public final C0A3 A00;

    public final void A00(String str, @Nullable String str2) {
        String[] strArr = new String[2];
        AnonymousClass000.A1I(strArr, str, str2);
        A01("failures", strArr, 1L);
    }

    public final void A01(String str, String[] strArr, long j) {
        LinkedList linkedList = new LinkedList();
        for (String str2 : strArr) {
            if (!TextUtils.isEmpty(str2)) {
                linkedList.add(str2);
            }
        }
        C0A3 c0a3 = this.A00;
        C05590k5 c05590k5 = new C05590k5(str, j);
        c05590k5.A01 = linkedList;
        c0a3.A00(c05590k5);
    }

    public C06810mp(C0A3 c0a3) {
        this.A00 = c0a3;
    }
}

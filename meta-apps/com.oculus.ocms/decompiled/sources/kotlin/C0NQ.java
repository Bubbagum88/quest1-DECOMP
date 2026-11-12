package kotlin;

import android.text.TextUtils;
import java.util.ArrayList;
import java.util.HashMap;
import javax.annotation.Nullable;

/* renamed from: X.0NQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NQ {

    @Nullable
    public final C01790Og A00;
    public final ArrayList<String> A01;
    public final ArrayList<String> A02;

    public static C0NQ A00(String str) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        ArrayList arrayListA0c2 = AnonymousClass000.A0c();
        HashMap mapA0e = AnonymousClass000.A0e();
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException();
        }
        arrayListA0c2.add(str);
        return new C0NQ(mapA0e.isEmpty() ? null : new C01790Og(mapA0e), arrayListA0c, arrayListA0c2);
    }

    public C0NQ(C01790Og c01790Og, ArrayList arrayList, ArrayList arrayList2) {
        this.A00 = c01790Og;
        this.A01 = arrayList;
        this.A02 = arrayList2;
        if (c01790Og == null && arrayList2.isEmpty()) {
            throw AnonymousClass000.A0G("TrustedCaller needs to be configured with at least 1 security check");
        }
    }
}

package kotlin;

import android.text.TextUtils;
import java.util.ArrayList;
import java.util.HashMap;
import javax.annotation.Nullable;

/* renamed from: X.8R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8R {

    @Nullable
    public final C8N A00;
    public final ArrayList<String> A01;
    public final ArrayList<String> A02;

    public static C8R A00(String str) {
        ArrayList A0P = AnonymousClass00.A0P();
        ArrayList A0P2 = AnonymousClass00.A0P();
        HashMap A0Q = AnonymousClass00.A0Q();
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException();
        }
        A0P2.add(str);
        return new C8R(A0Q.isEmpty() ? null : new C8N(A0Q), A0P, A0P2);
    }

    public C8R(C8N c8n, ArrayList arrayList, ArrayList arrayList2) {
        this.A00 = c8n;
        this.A01 = arrayList;
        this.A02 = arrayList2;
        if (c8n == null && arrayList2.isEmpty()) {
            throw AnonymousClass00.A08("TrustedCaller needs to be configured with at least 1 security check");
        }
    }
}

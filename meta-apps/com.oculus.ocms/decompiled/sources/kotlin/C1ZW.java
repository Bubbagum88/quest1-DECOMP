package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1ZW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ZW {
    public final C1ik A00;
    public final List<C1XJ> A01;
    public final List<String> A02;

    public C1ZW(List<C1XJ> list, List<C1XJ> list2) {
        C1ik c1ik = new C1ik();
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        ArrayList arrayListA0d = AnonymousClass000.A0d(list.size() + list2.size());
        this.A01 = arrayListA0d;
        arrayListA0d.addAll(list);
        this.A01.addAll(list2);
        list.size();
        list2.size();
        this.A00 = c1ik;
        this.A02 = arrayListA0c;
    }
}

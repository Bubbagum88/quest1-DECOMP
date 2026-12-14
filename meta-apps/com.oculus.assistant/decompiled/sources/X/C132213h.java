package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.13h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C132213h extends AnonymousClass145 {
    public static final C10P A02 = C10P.A00("application/x-www-form-urlencoded");
    public final List A00;
    public final List A01;

    public C132213h(List list, List list2) {
        this.A00 = Collections.unmodifiableList(new ArrayList(list));
        this.A01 = Collections.unmodifiableList(new ArrayList(list2));
    }
}

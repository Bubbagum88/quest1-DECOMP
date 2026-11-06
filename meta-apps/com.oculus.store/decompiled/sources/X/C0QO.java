package X;

import java.util.Collections;
import java.util.List;

/* renamed from: X.0QO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0QO implements C0L0<C0QO> {
    public final String A00;
    public final List<String> A01;
    public final boolean A02;

    public C0QO(String str, List<String> list, boolean z) {
        this.A00 = str;
        this.A01 = Collections.unmodifiableList(list);
        this.A02 = z;
    }
}

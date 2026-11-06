package X;

import com.google.common.collect.ByFunctionOrdering;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.NaturalOrdering;
import java.util.List;

/* renamed from: X.0VF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VF {
    public final ImmutableList<C10560dJ> A00;
    public static final AbstractC09850by<C10560dJ> A02 = new ByFunctionOrdering(new C2SG(1), NaturalOrdering.A00);
    public static final C0VF A01 = new C0VF(ImmutableList.of());

    public C0VF(List list) {
        this.A00 = ImmutableList.A03(list, A02);
    }
}

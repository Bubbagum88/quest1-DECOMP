package X;

import com.google.common.base.Optional;
import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0TI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TI extends C0dP {
    public static final String __redex_internal_original_name = "CollectionFuture$ListFuture$ListFutureRunningState";
    public List A00;
    public final /* synthetic */ C00R A01;
    public final /* synthetic */ C00R A02;

    @Override // X.C0dP
    public final void A01() {
        super.A00 = null;
        this.A00 = null;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0TI(ImmutableCollection immutableCollection, C00R c00r) {
        super(immutableCollection, c00r);
        List A0w;
        this.A01 = c00r;
        this.A02 = c00r;
        if (immutableCollection.isEmpty()) {
            A0w = ImmutableList.of();
        } else {
            int size = immutableCollection.size();
            C01940yo.A00(size, "initialArraySize");
            A0w = AnonymousClass000.A0w(size);
        }
        this.A00 = A0w;
        for (int i = 0; i < immutableCollection.size(); i++) {
            this.A00.add(null);
        }
    }

    @Override // X.C0dP
    public final void A02() {
        List<Optional> list = this.A00;
        if (list == null) {
            if (!this.A02.isDone()) {
                throw new IllegalStateException();
            }
            return;
        }
        C00R c00r = this.A02;
        int size = list.size();
        C01940yo.A00(size, "initialArraySize");
        ArrayList A0w = AnonymousClass000.A0w(size);
        for (Optional optional : list) {
            A0w.add(optional != null ? optional.orNull() : null);
        }
        c00r.set(Collections.unmodifiableList(A0w));
    }
}

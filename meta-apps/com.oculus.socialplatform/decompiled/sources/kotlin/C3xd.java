package kotlin;

import androidx.annotation.Nullable;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.3xd, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3xd implements Runnable {
    public static final String __redex_internal_original_name = "AsyncListDiffer$1";
    public final /* synthetic */ int A00;
    public final /* synthetic */ C3xX A01;
    public final /* synthetic */ Runnable A02;
    public final /* synthetic */ List A03;
    public final /* synthetic */ List A04;

    public C3xd(C3xX c3xX, Runnable runnable, List list, List list2, int i) {
        this.A01 = c3xX;
        this.A04 = list;
        this.A03 = list2;
        this.A00 = i;
        this.A02 = runnable;
    }

    @Override // java.lang.Runnable
    public final void run() {
        final C44J A00 = C44L.A00(new C44K() { // from class: X.3xW
            @Override // kotlin.C44K
            public final boolean areContentsTheSame(int i, int i2) {
                C3xd c3xd = C3xd.this;
                Object obj = c3xd.A04.get(i);
                Object obj2 = c3xd.A03.get(i2);
                if (obj != null) {
                    if (obj2 != null) {
                        return c3xd.A01.A04.A00.areContentsTheSame(obj, obj2);
                    }
                } else if (obj2 == null) {
                    return true;
                }
                throw new AssertionError();
            }

            @Override // kotlin.C44K
            public final boolean areItemsTheSame(int i, int i2) {
                C3xd c3xd = C3xd.this;
                Object obj = c3xd.A04.get(i);
                Object obj2 = c3xd.A03.get(i2);
                if (obj == null) {
                    return obj2 == null;
                }
                if (obj2 != null) {
                    return c3xd.A01.A04.A00.areItemsTheSame(obj, obj2);
                }
                return false;
            }

            @Override // kotlin.C44K
            @Nullable
            public final Object getChangePayload(int i, int i2) {
                C3xd c3xd = C3xd.this;
                Object obj = c3xd.A04.get(i);
                Object obj2 = c3xd.A03.get(i2);
                if (obj == null || obj2 == null) {
                    throw new AssertionError();
                }
                return null;
            }

            @Override // kotlin.C44K
            public final int getNewListSize() {
                return C3xd.this.A03.size();
            }

            @Override // kotlin.C44K
            public final int getOldListSize() {
                return C3xd.this.A04.size();
            }
        });
        this.A01.A01.execute(new Runnable() { // from class: X.3xc
            public static final String __redex_internal_original_name = "AsyncListDiffer$1$2";

            @Override // java.lang.Runnable
            public final void run() {
                C3xd c3xd = C3xd.this;
                C3xX c3xX = c3xd.A01;
                if (c3xX.A00 == c3xd.A00) {
                    List<T> list = c3xd.A03;
                    C44J c44j = A00;
                    Runnable runnable = c3xd.A02;
                    c3xX.A02 = list;
                    c3xX.A03 = Collections.unmodifiableList(list);
                    c44j.A01(c3xX.A05);
                    Iterator it = c3xX.A06.iterator();
                    while (it.hasNext()) {
                        it.next();
                    }
                    if (runnable != null) {
                        runnable.run();
                    }
                }
            }
        });
    }
}

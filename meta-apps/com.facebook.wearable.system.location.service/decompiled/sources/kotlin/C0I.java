package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/sequences/SequencesKt__SequenceBuilderKt", "kotlin/sequences/SequencesKt__SequencesJVMKt", "kotlin/sequences/SequencesKt__SequencesKt", "kotlin/sequences/SequencesKt___SequencesJvmKt", "kotlin/sequences/SequencesKt___SequencesKt"}, k = 4, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 49)
/* renamed from: X.0I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I extends C00313v {
    @NotNull
    public static final <T> List<T> A00(@NotNull Cq<? extends T> cq) {
        ArrayList arrayList = new ArrayList();
        Iterator<? extends T> it = cq.iterator();
        while (it.hasNext()) {
            arrayList.add(it.next());
        }
        int size = arrayList.size();
        if (size == 0) {
            return C7Z.A00;
        }
        if (size != 1) {
            return arrayList;
        }
        List<T> singletonList = Collections.singletonList(arrayList.get(0));
        DA.A02(singletonList);
        return singletonList;
    }
}

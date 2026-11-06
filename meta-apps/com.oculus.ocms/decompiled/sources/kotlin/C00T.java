package kotlin;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/sequences/SequencesKt__SequenceBuilderKt", "kotlin/sequences/SequencesKt__SequencesJVMKt", "kotlin/sequences/SequencesKt__SequencesKt", "kotlin/sequences/SequencesKt___SequencesJvmKt", "kotlin/sequences/SequencesKt___SequencesKt"}, k = 4, mv = {1, 7, 1}, xi = 49)
/* renamed from: X.00T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00T extends AnonymousClass063 {
    @NotNull
    public static final <T> List<T> A00(@NotNull InterfaceC03000Ye<? extends T> interfaceC03000Ye) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator<? extends T> it = interfaceC03000Ye.iterator();
        while (it.hasNext()) {
            arrayListA0c.add(it.next());
        }
        int size = arrayListA0c.size();
        if (size == 0) {
            return C0J7.A00;
        }
        if (size != 1) {
            return arrayListA0c;
        }
        List<T> listSingletonList = Collections.singletonList(arrayListA0c.get(0));
        C0Z0.A03(listSingletonList);
        return listSingletonList;
    }
}

package kotlin;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/sequences/SequencesKt__SequenceBuilderKt", "kotlin/sequences/SequencesKt__SequencesJVMKt", "kotlin/sequences/SequencesKt__SequencesKt", "kotlin/sequences/SequencesKt___SequencesJvmKt", "kotlin/sequences/SequencesKt___SequencesKt"}, k = 4, mv = {1, 7, 1}, xi = 49)
/* renamed from: X.2QX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2QX extends C09052Rb {
    @NotNull
    public static final <T> List<T> A00(@NotNull InterfaceC09012Qx<? extends T> interfaceC09012Qx) {
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator<? extends T> it = interfaceC09012Qx.iterator();
        while (it.hasNext()) {
            A0m.add(it.next());
        }
        return C2RM.A07(A0m);
    }
}

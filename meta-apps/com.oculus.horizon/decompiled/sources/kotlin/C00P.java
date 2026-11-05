package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/sequences/SequencesKt__SequenceBuilderKt", "kotlin/sequences/SequencesKt__SequencesJVMKt", "kotlin/sequences/SequencesKt__SequencesKt", "kotlin/sequences/SequencesKt___SequencesJvmKt", "kotlin/sequences/SequencesKt___SequencesKt"}, k = 4, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability)
/* renamed from: X.00P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00P extends C03r {
    @NotNull
    public static final <T> List<T> A00(@NotNull InterfaceC04100dr<? extends T> interfaceC04100dr) {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        Iterator<? extends T> it = interfaceC04100dr.iterator();
        while (it.hasNext()) {
            arrayListA0j.add(it.next());
        }
        int size = arrayListA0j.size();
        if (size == 0) {
            return C0E3.A00;
        }
        if (size != 1) {
            return arrayListA0j;
        }
        List<T> listSingletonList = Collections.singletonList(arrayListA0j.get(0));
        C03900dT.A03(listSingletonList);
        return listSingletonList;
    }
}

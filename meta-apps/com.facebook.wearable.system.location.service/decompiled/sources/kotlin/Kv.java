package kotlin;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public abstract class Kv {
    public static final Kv A00 = new Kv() { // from class: X.8O
        public static final Class<?> A00 = Collections.unmodifiableList(Collections.emptyList()).getClass();

        @Override // kotlin.Kv
        public final <L> List<L> A01(Object obj, long j) {
            return A00(obj, 10, j);
        }

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Not initialized variable reg: 5, insn: 0x0000: INVOKE (r2 I:java.lang.Object) = (r3v0 ?? I:java.lang.Object), (r5 I:long) STATIC call: X.JM.A01(java.lang.Object, long):java.lang.Object A[MD:(java.lang.Object, long):java.lang.Object (m)] (LINE:3), block:B:1:0x0000 */
        /* JADX WARN: Type inference failed for: r5v0, types: [long] */
        public static <L> List<L> A00(Object obj, long j, int i) {
            ?? A012;
            List<L> list = (List) JM.A01(obj, A012);
            if (!list.isEmpty()) {
                if (A00.isAssignableFrom(list.getClass())) {
                    ArrayList arrayList = new ArrayList(list.size() + j);
                    arrayList.addAll(list);
                    JL.A0A(obj, A012, arrayList);
                    return arrayList;
                }
                if (list instanceof AnonymousClass54) {
                    AnonymousClass57 anonymousClass57 = new AnonymousClass57(new ArrayList(list.size() + j));
                    anonymousClass57.addAll(list);
                    JL.A0A(obj, A012, anonymousClass57);
                    return anonymousClass57;
                }
                if ((list instanceof InterfaceC0137Jy) && (list instanceof LD)) {
                    LD ld = (LD) list;
                    if (!((AbstractC00828l) ld).A00) {
                        list = ld.A1T(list.size() + j);
                    }
                }
                return list;
            }
            list = list instanceof C8P ? new AnonymousClass57(new ArrayList((int) j)) : ((list instanceof InterfaceC0137Jy) && (list instanceof LD)) ? ((LD) list).A1T(j) : new ArrayList<>((int) j);
            JL.A0A(obj, A012, list);
            return list;
        }

        @Override // kotlin.Kv
        public final void A02(Object obj, long j) {
            Object unmodifiableList;
            List list = (List) JM.A01(obj, j);
            if (list instanceof C8P) {
                unmodifiableList = ((C8P) list).A1B();
            } else {
                if (A00.isAssignableFrom(list.getClass())) {
                    return;
                }
                if ((list instanceof InterfaceC0137Jy) && (list instanceof LD)) {
                    AbstractC00828l abstractC00828l = (AbstractC00828l) ((LD) list);
                    if (abstractC00828l.A00) {
                        abstractC00828l.A00 = false;
                        return;
                    }
                    return;
                }
                unmodifiableList = Collections.unmodifiableList(list);
            }
            JL.A0A(obj, j, unmodifiableList);
        }

        /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Object;>(Ljava/lang/Object;Ljava/lang/Object;J)V */
        @Override // kotlin.Kv
        public final void A03(Object obj, long j, Object obj2) {
            List list = (List) JM.A01(obj2, j);
            List A002 = A00(obj, list.size(), j);
            int size = A002.size();
            int size2 = list.size();
            if (size > 0) {
                if (size2 > 0) {
                    A002.addAll(list);
                }
                list = A002;
            }
            JL.A0A(obj, j, list);
        }
    };
    public static final Kv A01 = new Kv() { // from class: X.8N
        /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Object;>(Ljava/lang/Object;Ljava/lang/Object;J)V */
        @Override // kotlin.Kv
        public final void A03(Object obj, long j, Object obj2) {
            JM jm = JL.A02;
            LD ld = (LD) jm.A08(obj, j);
            LD ld2 = (LD) jm.A08(obj2, j);
            int size = ld.size();
            int size2 = ld2.size();
            if (size > 0) {
                if (size2 > 0) {
                    if (!((AbstractC00828l) ld).A00) {
                        ld = ld.A1T(size2 + size);
                    }
                    ld.addAll(ld2);
                }
                ld2 = ld;
            }
            JL.A0A(obj, j, ld2);
        }

        @Override // kotlin.Kv
        public final <L> List<L> A01(Object obj, long j) {
            LD ld = (LD) JM.A01(obj, j);
            if (((AbstractC00828l) ld).A00) {
                return ld;
            }
            int size = ld.size();
            int i = size << 1;
            if (size == 0) {
                i = 10;
            }
            LD A1T = ld.A1T(i);
            JL.A0A(obj, j, A1T);
            return A1T;
        }

        @Override // kotlin.Kv
        public final void A02(Object obj, long j) {
            ((AbstractC00828l) ((LD) JM.A01(obj, j))).A00 = false;
        }
    };

    public abstract <L> List<L> A01(Object obj, long j);

    public abstract void A02(Object obj, long j);

    /* JADX WARN: Incorrect types in method signature: <L:Ljava/lang/Object;>(Ljava/lang/Object;Ljava/lang/Object;J)V */
    public abstract void A03(Object obj, long j, Object obj2);
}

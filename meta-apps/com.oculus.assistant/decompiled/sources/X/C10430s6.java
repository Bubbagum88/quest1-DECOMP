package X;

import android.content.pm.Signature;
import com.google.common.collect.AbstractMapBasedMultimap;
import com.google.common.collect.HashMultimap;
import java.util.Collection;

/* renamed from: X.0s6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10430s6 {
    public static final C03R A01;
    public final C0sE A00 = new C0sE(C0Hx.A00().getPackageManager(), A01);

    static {
        HashMultimap hashMultimap = new HashMultimap();
        A01 = hashMultimap;
        Signature signature = C10850tX.A04;
        Collection collection = (Collection) ((AbstractMapBasedMultimap) hashMultimap).A01.get(signature);
        if (collection == null) {
            Collection A08 = hashMultimap.A08();
            if (A08.add("*|all_packages|*")) {
                A00(hashMultimap, signature, A08);
            }
            throw C0SA.A0F("New Collection violated the Collection spec");
        }
        A01(hashMultimap, collection);
        Signature signature2 = C10850tX.A0D;
        Collection collection2 = (Collection) ((AbstractMapBasedMultimap) hashMultimap).A01.get(signature2);
        if (collection2 == null) {
            Collection A082 = hashMultimap.A08();
            if (A082.add("*|all_packages|*")) {
                A00(hashMultimap, signature2, A082);
            }
            throw C0SA.A0F("New Collection violated the Collection spec");
        }
        A01(hashMultimap, collection2);
        Signature signature3 = C10850tX.A08;
        Collection collection3 = (Collection) ((AbstractMapBasedMultimap) hashMultimap).A01.get(signature3);
        if (collection3 == null) {
            Collection A083 = hashMultimap.A08();
            if (A083.add("*|all_packages|*")) {
                A00(hashMultimap, signature3, A083);
            }
            throw C0SA.A0F("New Collection violated the Collection spec");
        }
        A01(hashMultimap, collection3);
        Signature signature4 = C10850tX.A09;
        Collection collection4 = (Collection) ((AbstractMapBasedMultimap) hashMultimap).A01.get(signature4);
        if (collection4 == null) {
            Collection A084 = hashMultimap.A08();
            if (A084.add("*|all_packages|*")) {
                A00(hashMultimap, signature4, A084);
            }
            throw C0SA.A0F("New Collection violated the Collection spec");
        }
        A01(hashMultimap, collection4);
        Signature signature5 = C10850tX.A06;
        Collection collection5 = (Collection) ((AbstractMapBasedMultimap) hashMultimap).A01.get(signature5);
        if (collection5 == null) {
            Collection A085 = hashMultimap.A08();
            if (A085.add("*|all_packages|*")) {
                A00(hashMultimap, signature5, A085);
            }
            throw C0SA.A0F("New Collection violated the Collection spec");
        }
        A01(hashMultimap, collection5);
        Signature signature6 = C10850tX.A0A;
        Collection collection6 = (Collection) ((AbstractMapBasedMultimap) hashMultimap).A01.get(signature6);
        if (collection6 != null) {
            A01(hashMultimap, collection6);
            return;
        }
        Collection A086 = hashMultimap.A08();
        if (A086.add("*|all_packages|*")) {
            A00(hashMultimap, signature6, A086);
            return;
        }
        throw C0SA.A0F("New Collection violated the Collection spec");
    }

    public static void A00(AbstractMapBasedMultimap abstractMapBasedMultimap, Object obj, Object obj2) {
        abstractMapBasedMultimap.A00++;
        abstractMapBasedMultimap.A01.put(obj, obj2);
    }

    public static void A01(AbstractMapBasedMultimap abstractMapBasedMultimap, Collection collection) {
        if (collection.add("*|all_packages|*")) {
            abstractMapBasedMultimap.A00++;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:71:0x0108  */
    /* JADX WARN: Removed duplicated region for block: B:73:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02() {
        /*
            Method dump skipped, instructions count: 324
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10430s6.A02():void");
    }
}

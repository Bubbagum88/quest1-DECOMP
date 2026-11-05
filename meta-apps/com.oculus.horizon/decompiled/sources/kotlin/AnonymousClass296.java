package kotlin;

import android.content.Context;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Set;
import java.util.TreeMap;
import java.util.concurrent.Executor;
import kotlin.AnonymousClass295;

/* renamed from: X.296, reason: invalid class name */
/* loaded from: classes2.dex */
public class AnonymousClass296<T extends AnonymousClass295> {
    public C2BH A01;
    public ArrayList<C2B9> A02;
    public Executor A03;
    public boolean A04;
    public boolean A05;
    public Set<Integer> A07;
    public Executor A08;
    public final Context A09;
    public final Class<T> A0B;
    public final String A0C;
    public C29J A00 = C29J.AUTOMATIC;
    public boolean A06 = true;
    public final C103329u A0A = new C103329u();

    /* JADX WARN: Code restructure failed: missing block: B:73:0x01f9, code lost:
    
        r7.set(r2);
        r3.mTypeConverters.put(r6, r5.get(r2));
     */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0187 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0085 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0280 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x001c  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00b7  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00e9  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x01c2  */
    @androidx.annotation.NonNull
    @android.annotation.SuppressLint({"RestrictedApi"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final T A00() {
        /*
            Method dump skipped, instructions count: 747
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass296.A00():X.295");
    }

    /* JADX WARN: Incorrect return type in method signature: ([LX/2BA;)LX/296<TT;>; */
    @NonNull
    public final void A01(@NonNull C2BA... c2baArr) {
        if (this.A07 == null) {
            this.A07 = AnonymousClass001.A03();
        }
        for (C2BA c2ba : c2baArr) {
            this.A07.add(Integer.valueOf(c2ba.startVersion));
            this.A07.add(Integer.valueOf(c2ba.endVersion));
        }
        C103329u c103329u = this.A0A;
        for (C2BA c2ba2 : c2baArr) {
            int i = c2ba2.startVersion;
            int i2 = c2ba2.endVersion;
            HashMap<Integer, TreeMap<Integer, C2BA>> map = c103329u.A00;
            TreeMap<Integer, C2BA> treeMap = map.get(Integer.valueOf(i));
            if (treeMap == null) {
                treeMap = new TreeMap<>();
                map.put(Integer.valueOf(i), treeMap);
            }
            Integer numValueOf = Integer.valueOf(i2);
            C2BA c2ba3 = treeMap.get(numValueOf);
            if (c2ba3 != null) {
                Log.w("ROOM", AnonymousClass000.A0R(c2ba2, " with ", AnonymousClass000.A0d(c2ba3, "Overriding migration ")));
            }
            treeMap.put(numValueOf, c2ba2);
        }
    }

    public AnonymousClass296(@NonNull Context context, @NonNull Class<T> cls, @Nullable String str) {
        this.A09 = context;
        this.A0B = cls;
        this.A0C = str;
    }
}

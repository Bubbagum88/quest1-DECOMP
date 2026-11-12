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
import kotlin.C1XZ;

/* renamed from: X.1XY, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1XY<T extends C1XZ> {
    public C1Ty A01;
    public ArrayList<AbstractC05251Tw> A02;
    public Executor A03;
    public boolean A04;
    public boolean A05;
    public Set<Integer> A07;
    public Executor A08;
    public final Context A09;
    public final Class<T> A0B;
    public final String A0C;
    public C1Xr A00 = C1Xr.AUTOMATIC;
    public boolean A06 = true;
    public final C1ex A0A = new C1ex();

    /* JADX WARN: Code restructure failed: missing block: B:104:0x0298, code lost:
    
        r0 = kotlin.AnonymousClass000.A0Q(r0, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x01d9, code lost:
    
        r8.set(r2);
        r3.mTypeConverters.put(r6, r5.get(r2));
     */
    /* JADX WARN: Removed duplicated region for block: B:107:0x0167 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:109:0x0085 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:112:0x0236 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x001c  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00b7  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00e9  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01a2  */
    @androidx.annotation.NonNull
    @android.annotation.SuppressLint({"RestrictedApi"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final T A00() {
        /*
            Method dump skipped, instructions count: 673
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1XY.A00():X.1XZ");
    }

    /* JADX WARN: Incorrect return type in method signature: ([LX/1kA;)LX/1XY<TT;>; */
    @NonNull
    public final void A01(@NonNull C1kA... c1kAArr) {
        if (this.A07 == null) {
            this.A07 = C04780kz.A11();
        }
        for (C1kA c1kA : c1kAArr) {
            this.A07.add(Integer.valueOf(c1kA.startVersion));
            this.A07.add(Integer.valueOf(c1kA.endVersion));
        }
        C1ex c1ex = this.A0A;
        for (C1kA c1kA2 : c1kAArr) {
            int i = c1kA2.startVersion;
            int i2 = c1kA2.endVersion;
            HashMap<Integer, TreeMap<Integer, C1kA>> map = c1ex.A00;
            TreeMap<Integer, C1kA> treeMap = map.get(Integer.valueOf(i));
            if (treeMap == null) {
                treeMap = new TreeMap<>();
                map.put(Integer.valueOf(i), treeMap);
            }
            Integer numValueOf = Integer.valueOf(i2);
            C1kA c1kA3 = treeMap.get(numValueOf);
            if (c1kA3 != null) {
                Log.w("ROOM", AnonymousClass000.A0N(c1kA2, " with ", AnonymousClass000.A0W(c1kA3, "Overriding migration ")));
            }
            treeMap.put(numValueOf, c1kA2);
        }
    }

    public C1XY(@NonNull Context context, @NonNull Class<T> cls, @Nullable String str) {
        this.A09 = context;
        this.A0B = cls;
        this.A0C = str;
    }
}

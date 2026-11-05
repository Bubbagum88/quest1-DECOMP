package kotlin;

import android.annotation.SuppressLint;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import androidx.activity.result.ActivityResult;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import kotlin.C001801h;
import kotlin.C01e;
import kotlin.C01j;
import kotlin.C01p;
import kotlin.C0ED;
import kotlin.C0EH;

/* renamed from: X.01j, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C01j {
    public Random A01 = new Random();
    public final Map<Integer, String> A05 = AnonymousClass000.A0l();
    public final Map<String, Integer> A03 = AnonymousClass000.A0l();
    public final Map<String, C001901i> A06 = AnonymousClass000.A0l();
    public ArrayList<String> A00 = AnonymousClass000.A0j();
    public final transient Map<String, C001801h<?>> A07 = AnonymousClass000.A0l();
    public final Map<String, Object> A04 = AnonymousClass000.A0l();
    public final Bundle A02 = AnonymousClass000.A06();

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(ILX/01p<TI;TO;>;TI;LX/03p;)V */
    @MainThread
    public abstract void A04(C01p c01p, @NonNull C03p c03p, @SuppressLint({"UnknownNullness"}) Object obj, @Nullable int i);

    private int A00(String str) {
        Map<String, Integer> map = this.A03;
        Integer num = map.get(str);
        if (num != null) {
            return num.intValue();
        }
        int iNextInt = this.A01.nextInt(2147418112);
        while (true) {
            int i = iNextInt + 65536;
            Map<Integer, String> map2 = this.A05;
            Integer numValueOf = Integer.valueOf(i);
            if (!map2.containsKey(numValueOf)) {
                map2.put(numValueOf, str);
                map.put(str, numValueOf);
                return i;
            }
            iNextInt = this.A01.nextInt(2147418112);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <O:Ljava/lang/Object;>(ITO;)Z */
    @MainThread
    public final void A03(int i, @SuppressLint({"UnknownNullness"}) Object obj) {
        C01e<?> c01e;
        String str = this.A05.get(Integer.valueOf(i));
        if (str != null) {
            this.A00.remove(str);
            C001801h<?> c001801h = this.A07.get(str);
            if (c001801h != null && (c01e = c001801h.A00) != null) {
                c01e.A52(obj);
            } else {
                this.A02.remove(str);
                this.A04.put(str, obj);
            }
        }
    }

    @MainThread
    public final void A05(@NonNull String str) {
        Integer numRemove;
        if (!this.A00.contains(str) && (numRemove = this.A03.remove(str)) != null) {
            this.A05.remove(numRemove);
        }
        this.A07.remove(str);
        Map<String, Object> map = this.A04;
        if (map.containsKey(str)) {
            StringBuilder sbA0e = AnonymousClass000.A0e("Dropping pending result for request ");
            sbA0e.append(str);
            sbA0e.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass000.A0S(map.get(str), sbA0e));
            map.remove(str);
        }
        Bundle bundle = this.A02;
        if (bundle.containsKey(str)) {
            StringBuilder sbA0e2 = AnonymousClass000.A0e("Dropping pending result for request ");
            sbA0e2.append(str);
            sbA0e2.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass000.A0S(bundle.getParcelable(str), sbA0e2));
            bundle.remove(str);
        }
        Map<String, C001901i> map2 = this.A06;
        C001901i c001901i = map2.get(str);
        if (c001901i != null) {
            ArrayList<C0GR> arrayList = c001901i.A01;
            Iterator<C0GR> it = arrayList.iterator();
            while (it.hasNext()) {
                c001901i.A00.A05(it.next());
            }
            arrayList.clear();
            map2.remove(str);
        }
    }

    @MainThread
    public final boolean A06(int i, int i2, @Nullable Intent intent) {
        C01e<?> c01e;
        String str = this.A05.get(Integer.valueOf(i));
        if (str == null) {
            return false;
        }
        this.A00.remove(str);
        C001801h<?> c001801h = this.A07.get(str);
        if (c001801h != null && (c01e = c001801h.A00) != null) {
            c01e.A52(c001801h.A01.A02(intent, i2));
            return true;
        }
        this.A04.remove(str);
        this.A02.putParcelable(str, new ActivityResult(i2, intent));
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(Ljava/lang/String;LX/0EH;LX/01p<TI;TO;>;LX/01e<TO;>;)LX/01g<TI;>; */
    @NonNull
    public final C01g A01(@NonNull final C01e c01e, @NonNull final C01p c01p, @NonNull C0EH c0eh, @NonNull final String str) {
        C0EF lifecycle = c0eh.getLifecycle();
        C0Zv c0Zv = (C0Zv) lifecycle;
        if (c0Zv.A02.isAtLeast(C0EE.STARTED)) {
            StringBuilder sbA0d = AnonymousClass000.A0d(c0eh, "LifecycleOwner ");
            sbA0d.append(" is attempting to register while current state is ");
            sbA0d.append(c0Zv.A02);
            throw AnonymousClass000.A0J(AnonymousClass000.A0U(". LifecycleOwners must call register before they are STARTED.", sbA0d));
        }
        final int iA00 = A00(str);
        Map<String, C001901i> map = this.A06;
        C001901i c001901i = map.get(str);
        if (c001901i == null) {
            c001901i = new C001901i(lifecycle);
        }
        C0GR c0gr = new C0GR() { // from class: androidx.activity.result.ActivityResultRegistry$1
            @Override // kotlin.C0GR
            public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh2) {
                if (!C0ED.ON_START.equals(c0ed)) {
                    if (C0ED.ON_STOP.equals(c0ed)) {
                        this.A07.remove(str);
                        return;
                    } else {
                        if (C0ED.ON_DESTROY.equals(c0ed)) {
                            this.A05(str);
                            return;
                        }
                        return;
                    }
                }
                C01j c01j = this;
                Map<String, C001801h<?>> map2 = c01j.A07;
                String str2 = str;
                C01e c01e2 = c01e;
                C01p c01p2 = c01p;
                map2.put(str2, new C001801h<>(c01e2, c01p2));
                Map<String, Object> map3 = c01j.A04;
                if (map3.containsKey(str2)) {
                    Object obj = map3.get(str2);
                    map3.remove(str2);
                    c01e2.A52(obj);
                }
                Bundle bundle = c01j.A02;
                ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str2);
                if (activityResult != null) {
                    bundle.remove(str2);
                    c01e2.A52(c01p2.A02(activityResult.A01, activityResult.A00));
                }
            }
        };
        c001901i.A00.A04(c0gr);
        c001901i.A01.add(c0gr);
        map.put(str, c001901i);
        return new C01g<I>() { // from class: X.0kn
            @Override // kotlin.C01g
            public final void A00() {
                this.A01.A05(str);
            }

            /* JADX WARN: Incorrect types in method signature: (TI;LX/03p;)V */
            @Override // kotlin.C01g
            public final void A01(C03p c03p, @Nullable Object obj) {
                C01j c01j = this.A01;
                ArrayList<String> arrayList = c01j.A00;
                String str2 = str;
                arrayList.add(str2);
                Integer num = c01j.A03.get(str2);
                c01j.A04(c01p, c03p, obj, num != null ? num.intValue() : iA00);
            }
        };
    }

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(Ljava/lang/String;LX/01p<TI;TO;>;LX/01e<TO;>;)LX/01g<TI;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    public final C01g A02(@NonNull C01e c01e, @NonNull final C01p c01p, @NonNull final String str) {
        final int iA00 = A00(str);
        this.A07.put(str, new C001801h<>(c01e, c01p));
        Map<String, Object> map = this.A04;
        if (map.containsKey(str)) {
            Object obj = map.get(str);
            map.remove(str);
            c01e.A52(obj);
        }
        Bundle bundle = this.A02;
        ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str);
        if (activityResult != null) {
            bundle.remove(str);
            c01e.A52(c01p.A02(activityResult.A01, activityResult.A00));
        }
        return new C01g<I>() { // from class: X.0ko
            @Override // kotlin.C01g
            public final void A00() {
                this.A01.A05(str);
            }

            /* JADX WARN: Incorrect types in method signature: (TI;LX/03p;)V */
            @Override // kotlin.C01g
            public final void A01(C03p c03p, @Nullable Object obj2) {
                C01j c01j = this.A01;
                ArrayList<String> arrayList = c01j.A00;
                String str2 = str;
                arrayList.add(str2);
                Integer num = c01j.A03.get(str2);
                c01j.A04(c01p, c03p, obj2, num != null ? num.intValue() : iA00);
            }
        };
    }
}

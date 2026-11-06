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

/* renamed from: X.01j, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C01j {
    public Random A01 = new Random();
    public final Map<Integer, String> A06 = AnonymousClass000.A0e();
    public final Map<String, Integer> A04 = AnonymousClass000.A0e();
    public final Map<String, C002601i> A03 = AnonymousClass000.A0e();
    public ArrayList<String> A00 = AnonymousClass000.A0c();
    public final transient Map<String, C01h<?>> A07 = AnonymousClass000.A0e();
    public final Map<String, Object> A05 = AnonymousClass000.A0e();
    public final Bundle A02 = AnonymousClass000.A05();

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(ILX/01p<TI;TO;>;TI;LX/03d;)V */
    @MainThread
    public abstract void A02(C01p c01p, @NonNull C002903d c002903d, @SuppressLint({"UnknownNullness"}) Object obj, @Nullable int i);

    public static int A00(C01j c01j, String str) {
        Map<String, Integer> map = c01j.A04;
        Integer num = map.get(str);
        if (num != null) {
            return num.intValue();
        }
        int iNextInt = c01j.A01.nextInt(2147418112);
        while (true) {
            int i = iNextInt + 65536;
            Map<Integer, String> map2 = c01j.A06;
            Integer numValueOf = Integer.valueOf(i);
            if (!map2.containsKey(numValueOf)) {
                map2.put(numValueOf, str);
                map.put(str, numValueOf);
                return i;
            }
            iNextInt = c01j.A01.nextInt(2147418112);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <O:Ljava/lang/Object;>(ITO;)Z */
    @MainThread
    public final void A03(Object obj, @SuppressLint({"UnknownNullness"}) int i) {
        InterfaceC002401f<?> interfaceC002401f;
        String str = this.A06.get(Integer.valueOf(i));
        if (str != null) {
            this.A00.remove(str);
            C01h<?> c01h = this.A07.get(str);
            if (c01h != null && (interfaceC002401f = c01h.A00) != null) {
                interfaceC002401f.A4P(obj);
            } else {
                this.A02.remove(str);
                this.A05.put(str, obj);
            }
        }
    }

    @MainThread
    public final void A04(@NonNull String str) {
        Integer numRemove;
        if (!this.A00.contains(str) && (numRemove = this.A04.remove(str)) != null) {
            this.A06.remove(numRemove);
        }
        this.A07.remove(str);
        Map<String, Object> map = this.A05;
        if (map.containsKey(str)) {
            StringBuilder sbA0X = AnonymousClass000.A0X("Dropping pending result for request ");
            sbA0X.append(str);
            sbA0X.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass000.A0O(map.get(str), sbA0X));
            map.remove(str);
        }
        Bundle bundle = this.A02;
        if (bundle.containsKey(str)) {
            StringBuilder sbA0X2 = AnonymousClass000.A0X("Dropping pending result for request ");
            sbA0X2.append(str);
            sbA0X2.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass000.A0O(bundle.getParcelable(str), sbA0X2));
            bundle.remove(str);
        }
        Map<String, C002601i> map2 = this.A03;
        C002601i c002601i = map2.get(str);
        if (c002601i != null) {
            ArrayList<C0VX> arrayList = c002601i.A01;
            Iterator<C0VX> it = arrayList.iterator();
            while (it.hasNext()) {
                c002601i.A00.A05(it.next());
            }
            arrayList.clear();
            map2.remove(str);
        }
    }

    @MainThread
    public final boolean A05(Intent intent, int i, @Nullable int i2) {
        InterfaceC002401f<?> interfaceC002401f;
        String str = this.A06.get(Integer.valueOf(i));
        if (str == null) {
            return false;
        }
        this.A00.remove(str);
        C01h<?> c01h = this.A07.get(str);
        if (c01h != null && (interfaceC002401f = c01h.A00) != null) {
            interfaceC002401f.A4P(c01h.A01.A02(intent, i2));
            return true;
        }
        this.A05.remove(str);
        this.A02.putParcelable(str, new ActivityResult(intent, i2));
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(Ljava/lang/String;LX/01p<TI;TO;>;LX/01f<TO;>;)LX/01g<TI;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    public final AbstractC002501g A01(@NonNull InterfaceC002401f interfaceC002401f, @NonNull final C01p c01p, @NonNull final String str) {
        final int iA00 = A00(this, str);
        this.A07.put(str, new C01h<>(interfaceC002401f, c01p));
        Map<String, Object> map = this.A05;
        if (map.containsKey(str)) {
            Object obj = map.get(str);
            map.remove(str);
            interfaceC002401f.A4P(obj);
        }
        Bundle bundle = this.A02;
        ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str);
        if (activityResult != null) {
            bundle.remove(str);
            interfaceC002401f.A4P(c01p.A02(activityResult.A01, activityResult.A00));
        }
        return new AbstractC002501g<I>() { // from class: X.0Wc
            @Override // kotlin.AbstractC002501g
            public final void A00() {
                this.A01.A04(str);
            }

            /* JADX WARN: Incorrect types in method signature: (TI;LX/03d;)V */
            @Override // kotlin.AbstractC002501g
            public final void A01(C002903d c002903d, @Nullable Object obj2) {
                C01j c01j = this.A01;
                ArrayList<String> arrayList = c01j.A00;
                String str2 = str;
                arrayList.add(str2);
                Integer num = c01j.A04.get(str2);
                c01j.A02(c01p, c002903d, obj2, num != null ? num.intValue() : iA00);
            }
        };
    }
}

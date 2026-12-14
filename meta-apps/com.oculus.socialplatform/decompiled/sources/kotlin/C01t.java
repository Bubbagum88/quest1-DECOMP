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

/* renamed from: X.01t, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C01t {
    public Random A01 = new Random();
    public final Map<Integer, String> A06 = AnonymousClass001.A0p();
    public final Map<String, Integer> A04 = AnonymousClass001.A0p();
    public final Map<String, C01s> A03 = AnonymousClass001.A0p();
    public ArrayList<String> A00 = AnonymousClass001.A0m();
    public final transient Map<String, C01r<?>> A07 = AnonymousClass001.A0p();
    public final Map<String, Object> A05 = AnonymousClass001.A0p();
    public final Bundle A02 = AnonymousClass002.A00();

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(ILX/01z<TI;TO;>;TI;LX/040;)V */
    @MainThread
    public abstract void A02(C01z requestCode, @NonNull AnonymousClass040 contract, @SuppressLint({"UnknownNullness"}) Object input, @Nullable int options);

    public static int A00(C01t c01t, String str) {
        Map<String, Integer> map = c01t.A04;
        Integer num = map.get(str);
        if (num != null) {
            return num.intValue();
        }
        int nextInt = c01t.A01.nextInt(2147418112);
        while (true) {
            int i = nextInt + 65536;
            Map<Integer, String> map2 = c01t.A06;
            Integer valueOf = Integer.valueOf(i);
            if (!map2.containsKey(valueOf)) {
                map2.put(valueOf, str);
                map.put(str, valueOf);
                return i;
            }
            nextInt = c01t.A01.nextInt(2147418112);
        }
    }

    @MainThread
    public final void A03(@NonNull String key) {
        Integer remove;
        if (!this.A00.contains(key) && (remove = this.A04.remove(key)) != null) {
            this.A06.remove(remove);
        }
        this.A07.remove(key);
        Map<String, Object> map = this.A05;
        if (map.containsKey(key)) {
            StringBuilder A0i = AnonymousClass001.A0i("Dropping pending result for request ");
            A0i.append(key);
            A0i.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass001.A0W(map.get(key), A0i));
            map.remove(key);
        }
        Bundle bundle = this.A02;
        if (bundle.containsKey(key)) {
            StringBuilder A0i2 = AnonymousClass001.A0i("Dropping pending result for request ");
            A0i2.append(key);
            A0i2.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass001.A0W(bundle.getParcelable(key), A0i2));
            bundle.remove(key);
        }
        Map<String, C01s> map2 = this.A03;
        C01s c01s = map2.get(key);
        if (c01s != null) {
            ArrayList<C0vC> arrayList = c01s.A01;
            Iterator<C0vC> it = arrayList.iterator();
            while (it.hasNext()) {
                c01s.A00.A05(it.next());
            }
            arrayList.clear();
            map2.remove(key);
        }
    }

    @MainThread
    public final boolean A04(Intent requestCode, int resultCode, @Nullable int data) {
        C01o<?> c01o;
        String str = this.A06.get(Integer.valueOf(resultCode));
        if (str == null) {
            return false;
        }
        this.A00.remove(str);
        C01r<?> c01r = this.A07.get(str);
        if (c01r != null && (c01o = c01r.A00) != null) {
            c01o.A5m(c01r.A01.A02(requestCode, data));
            return true;
        }
        this.A05.remove(str);
        this.A02.putParcelable(str, new ActivityResult(data, requestCode));
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(Ljava/lang/String;LX/01z<TI;TO;>;LX/01o<TO;>;)LX/01q<TI;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    public final C01q A01(@NonNull final C01o key, @NonNull final C01z contract, @NonNull final String callback) {
        final int A00 = A00(this, callback);
        this.A07.put(callback, new C01r<>(key, contract));
        Map<String, Object> map = this.A05;
        if (map.containsKey(callback)) {
            Object obj = map.get(callback);
            map.remove(callback);
            key.A5m(obj);
        }
        Bundle bundle = this.A02;
        ActivityResult activityResult = (ActivityResult) bundle.getParcelable(callback);
        if (activityResult != null) {
            bundle.remove(callback);
            key.A5m(contract.A02(activityResult.A01, activityResult.A00));
        }
        return new C01q<I>() { // from class: X.0x6
            @Override // kotlin.C01q
            public final void A00() {
                C01t.this.A03(callback);
            }

            /* JADX WARN: Incorrect types in method signature: (TI;LX/040;)V */
            @Override // kotlin.C01q
            public final void A01(AnonymousClass040 input, @Nullable Object options) {
                C01t c01t = C01t.this;
                ArrayList<String> arrayList = c01t.A00;
                String str = callback;
                arrayList.add(str);
                Integer num = c01t.A04.get(str);
                c01t.A02(contract, input, options, num != null ? num.intValue() : A00);
            }
        };
    }
}

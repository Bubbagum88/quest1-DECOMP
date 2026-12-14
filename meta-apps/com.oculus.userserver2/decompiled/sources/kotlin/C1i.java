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

/* renamed from: X.1i, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1i {
    public Random A01 = new Random();
    public final Map<Integer, String> A06 = AnonymousClass00.A0Q();
    public final Map<String, Integer> A04 = AnonymousClass00.A0Q();
    public final Map<String, C00121h> A03 = AnonymousClass00.A0Q();
    public ArrayList<String> A00 = AnonymousClass00.A0P();
    public final transient Map<String, C00111g<?>> A07 = AnonymousClass00.A0Q();
    public final Map<String, Object> A05 = AnonymousClass00.A0Q();
    public final Bundle A02 = new Bundle();

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(ILX/1o<TI;TO;>;TI;LX/3b;)V */
    @MainThread
    public abstract void A02(C1o c1o, @NonNull C3b c3b, @SuppressLint({"UnknownNullness"}) Object obj, @Nullable int i);

    public static int A00(C1i c1i, String str) {
        Map<String, Integer> map = c1i.A04;
        Integer num = map.get(str);
        if (num != null) {
            return num.intValue();
        }
        int nextInt = c1i.A01.nextInt(2147418112);
        while (true) {
            int i = nextInt + 65536;
            Map<Integer, String> map2 = c1i.A06;
            Integer valueOf = Integer.valueOf(i);
            if (!map2.containsKey(valueOf)) {
                map2.put(valueOf, str);
                map.put(str, valueOf);
                return i;
            }
            nextInt = c1i.A01.nextInt(2147418112);
        }
    }

    @MainThread
    public final void A03(@NonNull String str) {
        Integer remove;
        if (!this.A00.contains(str) && (remove = this.A04.remove(str)) != null) {
            this.A06.remove(remove);
        }
        this.A07.remove(str);
        Map<String, Object> map = this.A05;
        if (map.containsKey(str)) {
            StringBuilder A0M = AnonymousClass00.A0M("Dropping pending result for request ");
            A0M.append(str);
            A0M.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass00.A0F(map.get(str), A0M));
            map.remove(str);
        }
        Bundle bundle = this.A02;
        if (bundle.containsKey(str)) {
            StringBuilder A0M2 = AnonymousClass00.A0M("Dropping pending result for request ");
            A0M2.append(str);
            A0M2.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass00.A0F(bundle.getParcelable(str), A0M2));
            bundle.remove(str);
        }
        Map<String, C00121h> map2 = this.A03;
        C00121h c00121h = map2.get(str);
        if (c00121h != null) {
            ArrayList<Kc> arrayList = c00121h.A01;
            Iterator<Kc> it = arrayList.iterator();
            while (it.hasNext()) {
                c00121h.A00.A05(it.next());
            }
            arrayList.clear();
            map2.remove(str);
        }
    }

    @MainThread
    public final boolean A04(Intent intent, int i, @Nullable int i2) {
        InterfaceC00091e<?> interfaceC00091e;
        String str = this.A06.get(Integer.valueOf(i));
        if (str == null) {
            return false;
        }
        this.A00.remove(str);
        C00111g<?> c00111g = this.A07.get(str);
        if (c00111g != null && (interfaceC00091e = c00111g.A00) != null) {
            interfaceC00091e.A1n(c00111g.A01.A02(intent, i2));
            return true;
        }
        this.A05.remove(str);
        this.A02.putParcelable(str, new ActivityResult(intent, i2));
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(Ljava/lang/String;LX/1o<TI;TO;>;LX/1e<TO;>;)LX/1f<TI;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    public final AbstractC00101f A01(@NonNull InterfaceC00091e interfaceC00091e, @NonNull C1o c1o, @NonNull String str) {
        int A00 = A00(this, str);
        this.A07.put(str, new C00111g<>(interfaceC00091e, c1o));
        Map<String, Object> map = this.A05;
        if (map.containsKey(str)) {
            Object obj = map.get(str);
            map.remove(str);
            interfaceC00091e.A1n(obj);
        }
        Bundle bundle = this.A02;
        ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str);
        if (activityResult != null) {
            bundle.remove(str);
            interfaceC00091e.A1n(c1o.A02(activityResult.A01, activityResult.A00));
        }
        return new M1(this, c1o, str, A00);
    }
}

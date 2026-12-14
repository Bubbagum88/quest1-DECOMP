package X;

import android.content.Intent;
import android.os.Bundle;
import androidx.activity.ComponentActivity;
import androidx.activity.result.ActivityResult;
import java.util.ArrayList;
import java.util.Map;
import java.util.Random;

/* renamed from: X.0A2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A2 {
    public ArrayList A00;
    public Random A01;
    public final Bundle A02;
    public final Map A03;
    public final Map A04;
    public final Map A05;
    public final Map A06;
    public final transient Map A07;
    public final /* synthetic */ ComponentActivity A08;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public C0A2(final ComponentActivity this$0) {
        this();
        this.A08 = this$0;
    }

    public final C010408e A00(final C01H key, final C01Q contract, final String callback) {
        Map map;
        Integer valueOf;
        Map map2 = this.A04;
        if (map2.get(callback) == null) {
            int nextInt = this.A01.nextInt(2147418112);
            while (true) {
                map = this.A06;
                valueOf = Integer.valueOf(nextInt + 65536);
                if (!map.containsKey(valueOf)) {
                    break;
                }
                nextInt = this.A01.nextInt(2147418112);
            }
            map.put(valueOf, callback);
            map2.put(callback, valueOf);
        }
        this.A07.put(callback, new C01J(key, contract));
        Map map3 = this.A05;
        if (map3.containsKey(callback)) {
            Object obj = map3.get(callback);
            map3.remove(callback);
            key.A45(obj);
        }
        Bundle bundle = this.A02;
        ActivityResult activityResult = (ActivityResult) bundle.getParcelable(callback);
        if (activityResult != null) {
            bundle.remove(callback);
            key.A45(contract.A00(activityResult.A01, activityResult.A00));
        }
        return new C010408e(this, contract, callback);
    }

    public final boolean A01(Intent requestCode, int resultCode, int data) {
        String str = (String) this.A06.get(Integer.valueOf(resultCode));
        if (str == null) {
            return false;
        }
        this.A00.remove(str);
        C01J c01j = (C01J) this.A07.get(str);
        if (c01j != null) {
            c01j.A00.A45(c01j.A01.A00(requestCode, data));
            return true;
        }
        this.A05.remove(str);
        this.A02.putParcelable(str, new ActivityResult(requestCode, data));
        return true;
    }

    public C0A2() {
        this.A01 = new Random();
        this.A06 = AnonymousClass000.A0T();
        this.A04 = AnonymousClass000.A0T();
        this.A03 = AnonymousClass000.A0T();
        this.A00 = AnonymousClass000.A0R();
        this.A07 = AnonymousClass000.A0T();
        this.A05 = AnonymousClass000.A0T();
        this.A02 = new Bundle();
    }
}

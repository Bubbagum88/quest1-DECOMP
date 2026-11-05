package kotlin;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0GM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0GM {
    public abstract C0OH A00(Intent intent, C0a1 c0a1);

    public abstract C0OH A01(Intent intent, C0a1 c0a1, @Nullable String str);

    public abstract C0PC A02();

    public abstract InterfaceC05620kB A03(Context context);

    public abstract InterfaceC07760pC A04();

    public abstract String A06();

    public abstract String A07();

    public abstract String A08();

    public abstract Map<String, Integer> A09();

    public abstract Set<C0l7> A0A();

    public abstract Set<String> A0B();

    public final C06290lW A05() {
        Set<C0l7> setA0A = A0A();
        HashMap mapA0l = AnonymousClass000.A0l();
        Iterator<C0l7> it = setA0A.iterator();
        while (it.hasNext()) {
            mapA0l.put(it.next(), AnonymousClass000.A0q("*|all_packages|*"));
        }
        return new C06290lW(Collections.unmodifiableMap(mapA0l));
    }
}

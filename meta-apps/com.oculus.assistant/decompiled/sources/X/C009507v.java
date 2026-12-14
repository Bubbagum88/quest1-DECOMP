package X;

import android.os.Build;
import android.util.Log;
import android.view.View;
import com.oculus.assistant.R;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.07v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009507v {
    public static WeakHashMap A00;
    public static final AtomicInteger A03 = new AtomicInteger(1);
    public static final C07Y A01 = new C07Y() { // from class: X.0OC
        @Override // X.C07Y
        public final AnonymousClass071 A4n(AnonymousClass071 anonymousClass071) {
            return anonymousClass071;
        }
    };
    public static final C07d A02 = new C07d();

    /* JADX WARN: Multi-variable type inference failed */
    public static AnonymousClass071 A00(View view, AnonymousClass071 anonymousClass071) {
        if (Log.isLoggable("ViewCompat", 3)) {
            StringBuilder A0M = AnonymousClass000.A0M(anonymousClass071, "performReceiveContent: ");
            A0M.append(", view=");
            AnonymousClass000.A0b(view, A0M);
            A0M.append("[");
            A0M.append(view.getId());
            Log.d("ViewCompat", AnonymousClass000.A0G("]", A0M));
        }
        if (Build.VERSION.SDK_INT >= 31) {
            return C009207s.A00(view, anonymousClass071);
        }
        C07X c07x = (C07X) view.getTag(R.id.tag_on_receive_content_listener);
        if (c07x == null || (anonymousClass071 = c07x.A4m(view, anonymousClass071)) != null) {
            return (view instanceof C07Y ? (C07Y) view : A01).A4n(anonymousClass071);
        }
        return null;
    }

    public static AnonymousClass086 A01(View view) {
        WeakHashMap weakHashMap = A00;
        if (weakHashMap == null) {
            weakHashMap = new WeakHashMap();
            A00 = weakHashMap;
        }
        AnonymousClass086 anonymousClass086 = (AnonymousClass086) weakHashMap.get(view);
        if (anonymousClass086 != null) {
            return anonymousClass086;
        }
        AnonymousClass086 anonymousClass0862 = new AnonymousClass086(view);
        A00.put(view, anonymousClass0862);
        return anonymousClass0862;
    }

    public static void A02(View view, C008506t c008506t) {
        View.AccessibilityDelegate accessibilityDelegate;
        if (c008506t == null) {
            if (!(view.getAccessibilityDelegate() instanceof C008406s)) {
                accessibilityDelegate = null;
                view.setAccessibilityDelegate(accessibilityDelegate);
            }
            c008506t = new C008506t();
        }
        accessibilityDelegate = c008506t.A00;
        view.setAccessibilityDelegate(accessibilityDelegate);
    }

    public static String[] A03(View view) {
        return Build.VERSION.SDK_INT >= 31 ? C009207s.A01(view) : (String[]) view.getTag(R.id.tag_on_receive_content_mime_types);
    }
}

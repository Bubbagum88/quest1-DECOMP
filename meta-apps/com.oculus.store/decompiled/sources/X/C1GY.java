package X;

import com.facebook.perf.background.BackgroundStartupDetector;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1GY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1GY {
    public static final C1GZ A00;
    public static final C1GY A01;
    public static final /* synthetic */ InterfaceC06680Rs A02;
    public static final /* synthetic */ C1GY[] A03;
    public static final C1GY A04;
    public static final C1GY A05;
    public static final C1GY A06;
    public final int fallbackThemeInt;
    public final int themeInt;

    static {
        C1GY c1gy = new C1GY(0, 110, "Rlds1_1", 1);
        A05 = c1gy;
        C1GY c1gy2 = new C1GY(1, 120, "Rlds1_2", 120);
        A06 = c1gy2;
        C1GY c1gy3 = new C1GY(2, BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS, "Aura", 2);
        A04 = c1gy3;
        C1GY[] c1gyArr = {c1gy, c1gy2, c1gy3};
        A03 = c1gyArr;
        C12770hQ c12770hQ = new C12770hQ(c1gyArr);
        A02 = c12770hQ;
        A00 = new C1GZ();
        Iterator<T> it = c12770hQ.iterator();
        if (!it.hasNext()) {
            throw new NoSuchElementException();
        }
        Object next = it.next();
        if (it.hasNext()) {
            int i = ((C1GY) next).themeInt;
            do {
                Object next2 = it.next();
                int i2 = ((C1GY) next2).themeInt;
                if (i > i2) {
                    next = next2;
                    i = i2;
                }
            } while (it.hasNext());
        }
        A01 = (C1GY) next;
    }

    public C1GY(int i, int i2, String str, int i3) {
        this.themeInt = i2;
        this.fallbackThemeInt = i3;
    }

    public static C1GY valueOf(String str) {
        return (C1GY) Enum.valueOf(C1GY.class, str);
    }

    public static C1GY[] values() {
        return (C1GY[]) A03.clone();
    }
}

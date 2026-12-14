package androidx.fragment.app;

import X.AnonymousClass003;
import java.lang.reflect.Field;

/* loaded from: classes.dex */
public class FragmentManagerHacks {
    public static boolean isExecutingActions(FragmentManager fragmentManager) {
        boolean z = false;
        if (!(fragmentManager instanceof FragmentManagerImpl)) {
            return false;
        }
        try {
            Field declaredField = FragmentManager.class.getDeclaredField("mExecutingActions");
            declaredField.setAccessible(true);
            z = AnonymousClass003.A0z(declaredField.get(fragmentManager));
            return z;
        } catch (IllegalAccessException | NoSuchFieldException unused) {
            return z;
        }
    }

    public static boolean isSafeToCommitStatefulTransactions(FragmentManager fragmentManager) {
        return (!(fragmentManager instanceof FragmentManagerImpl) || fragmentManager.isStateSaved() || fragmentManager.mDestroyed) ? false : true;
    }
}

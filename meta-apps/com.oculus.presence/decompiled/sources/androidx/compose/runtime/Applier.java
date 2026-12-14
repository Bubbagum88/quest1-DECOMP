package androidx.compose.runtime;

/* loaded from: classes2.dex */
public interface Applier {
    void clear();

    void down(Object obj);

    Object getCurrent();

    void insertBottomUp(int i, Object obj);

    void insertTopDown(int i, Object obj);

    void move(int i, int i2, int i3);

    void onBeginChanges();

    void onEndChanges();

    void remove(int i, int i2);

    void up();

    /* renamed from: androidx.compose.runtime.Applier$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static void $default$onBeginChanges(Applier applier) {
        }

        public static void $default$onEndChanges(Applier applier) {
        }

        public static /* synthetic */ void access$onBeginChanges$jd(Applier applier) {
        }

        public static /* synthetic */ void access$onEndChanges$jd(Applier applier) {
        }
    }

    public final class DefaultImpls {
        public static void onBeginChanges(Applier applier) {
        }

        public static void onEndChanges(Applier applier) {
        }
    }
}

package androidx.compose.runtime;

/* loaded from: classes2.dex */
public interface SnapshotMutationPolicy {
    boolean equivalent(Object obj, Object obj2);

    Object merge(Object obj, Object obj2, Object obj3);

    /* renamed from: androidx.compose.runtime.SnapshotMutationPolicy$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static Object $default$merge(SnapshotMutationPolicy snapshotMutationPolicy, Object obj, Object obj2, Object obj3) {
            return null;
        }

        public static /* synthetic */ Object access$merge$jd(SnapshotMutationPolicy snapshotMutationPolicy, Object obj, Object obj2, Object obj3) {
            return null;
        }
    }

    public final class DefaultImpls {
        public static Object merge(SnapshotMutationPolicy snapshotMutationPolicy, Object obj, Object obj2, Object obj3) {
            return null;
        }
    }
}

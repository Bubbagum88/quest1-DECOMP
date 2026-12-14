package androidx.compose.runtime.tooling;

/* loaded from: classes2.dex */
public interface CompositionGroup extends CompositionData {
    Iterable getData();

    Object getIdentity();

    Object getKey();

    Object getNode();

    String getSourceInfo();

    /* renamed from: androidx.compose.runtime.tooling.CompositionGroup$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static Object $default$getIdentity(CompositionGroup compositionGroup) {
            return null;
        }

        public static /* synthetic */ Object access$getIdentity$jd(CompositionGroup compositionGroup) {
            return null;
        }
    }

    public final class DefaultImpls {
        public static Object getIdentity(CompositionGroup compositionGroup) {
            return null;
        }
    }
}

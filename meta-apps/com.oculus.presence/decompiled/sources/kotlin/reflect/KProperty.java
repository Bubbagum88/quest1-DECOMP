package kotlin.reflect;

/* loaded from: classes.dex */
public interface KProperty extends KCallable {

    public interface Accessor {
        KProperty getProperty();
    }

    public final class DefaultImpls {
        public static /* synthetic */ void isConst$annotations() {
        }

        public static /* synthetic */ void isLateinit$annotations() {
        }
    }

    public interface Getter extends KFunction, Accessor {
    }

    Getter getGetter();

    boolean isConst();

    boolean isLateinit();
}

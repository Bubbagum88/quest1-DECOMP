package kotlin.reflect;

/* loaded from: classes.dex */
public interface KParameter extends KAnnotatedElement {

    public final class DefaultImpls {
        public static /* synthetic */ void isVararg$annotations() {
        }
    }

    public enum Kind {
        INSTANCE,
        EXTENSION_RECEIVER,
        VALUE
    }

    int getIndex();

    Kind getKind();

    String getName();

    KType getType();

    boolean isOptional();

    boolean isVararg();
}

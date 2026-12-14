package kotlin.reflect;

import java.util.List;

/* loaded from: classes.dex */
public interface KType extends KAnnotatedElement {

    public final class DefaultImpls {
        public static /* synthetic */ void getArguments$annotations() {
        }

        public static /* synthetic */ void getClassifier$annotations() {
        }
    }

    List getArguments();

    KClassifier getClassifier();

    boolean isMarkedNullable();
}

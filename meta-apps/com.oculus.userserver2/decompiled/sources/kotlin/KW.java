package kotlin;

import androidx.annotation.NonNull;

/* loaded from: classes.dex */
public class KW implements EF {
    public static KW A00;

    @Override // kotlin.EF
    @NonNull
    public <T extends EE> T A0q(@NonNull Class<T> cls) {
        try {
            return cls.newInstance();
        } catch (IllegalAccessException | InstantiationException e) {
            throw C9Y.A00(cls, e);
        }
    }
}

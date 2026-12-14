package kotlin;

import com.google.crypto.tink.shaded.protobuf.GeneratedMessageLite;

/* loaded from: classes.dex */
public final class LR {
    public static final LT<?> A00;
    public static final LT<?> A01 = new LT<GeneratedMessageLite.ExtensionDescriptor>() { // from class: X.8a
    };

    static {
        LT<?> lt;
        try {
            lt = (LT) Class.forName("com.google.crypto.tink.shaded.protobuf.ExtensionSchemaFull").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            lt = null;
        }
        A00 = lt;
    }
}

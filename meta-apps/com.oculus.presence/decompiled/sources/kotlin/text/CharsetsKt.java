package kotlin.text;

import java.nio.charset.Charset;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class CharsetsKt {
    public static final Charset charset(String str) {
        Intrinsics.A03(str, 0);
        Charset forName = Charset.forName(str);
        Intrinsics.A01(forName);
        return forName;
    }
}

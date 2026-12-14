package kotlin.text;

import com.facebook.acra.LogCatCollector;
import java.nio.charset.Charset;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class Charsets {

    @NotNull
    public static final Charsets INSTANCE = new Charsets();

    @JvmField
    @NotNull
    public static final Charset ISO_8859_1;

    @JvmField
    @NotNull
    public static final Charset US_ASCII;

    @JvmField
    @NotNull
    public static final Charset UTF_16;

    @JvmField
    @NotNull
    public static final Charset UTF_16BE;

    @JvmField
    @NotNull
    public static final Charset UTF_16LE;

    @JvmField
    @NotNull
    public static final Charset UTF_8;

    static {
        Charset forName = Charset.forName(LogCatCollector.UTF_8_ENCODING);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(forName);
        UTF_8 = forName;
        Charset forName2 = Charset.forName("UTF-16");
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(forName2);
        UTF_16 = forName2;
        Charset forName3 = Charset.forName("UTF-16BE");
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(forName3);
        UTF_16BE = forName3;
        Charset forName4 = Charset.forName("UTF-16LE");
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(forName4);
        UTF_16LE = forName4;
        Charset forName5 = Charset.forName("US-ASCII");
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(forName5);
        US_ASCII = forName5;
        Charset forName6 = Charset.forName("ISO-8859-1");
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(forName6);
        ISO_8859_1 = forName6;
    }
}

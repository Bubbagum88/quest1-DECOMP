package kotlin;

import com.facebook.acra.LogCatCollector;
import java.nio.charset.Charset;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0010\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0010\u0010\u0003\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0006\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\b\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\t\u001a\u00020\u00048G¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0011\u0010\f\u001a\u00020\u00048G¢\u0006\u0006\u001a\u0004\b\r\u0010\u000bR\u0011\u0010\u000e\u001a\u00020\u00048G¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u000bR\u0010\u0010\u0010\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0011\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0012\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0013\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lkotlin/text/Charsets;", "", "()V", "ISO_8859_1", "Ljava/nio/charset/Charset;", "US_ASCII", "UTF_16", "UTF_16BE", "UTF_16LE", "UTF_32", "UTF32", "()Ljava/nio/charset/Charset;", "UTF_32BE", "UTF32_BE", "UTF_32LE", "UTF32_LE", "UTF_8", "utf_32", "utf_32be", "utf_32le", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0Yb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02970Yb {

    @JvmField
    @NotNull
    public static final Charset A00;

    @JvmField
    @NotNull
    public static final Charset A01;

    @JvmField
    @NotNull
    public static final Charset A02;

    @JvmField
    @NotNull
    public static final Charset A03;

    @JvmField
    @NotNull
    public static final Charset A04;

    @JvmField
    @NotNull
    public static final Charset A05;

    static {
        Charset charsetForName = Charset.forName(LogCatCollector.UTF_8_ENCODING);
        C0Z0.A03(charsetForName);
        A05 = charsetForName;
        Charset charsetForName2 = Charset.forName("UTF-16");
        C0Z0.A03(charsetForName2);
        A02 = charsetForName2;
        Charset charsetForName3 = Charset.forName("UTF-16BE");
        C0Z0.A03(charsetForName3);
        A03 = charsetForName3;
        Charset charsetForName4 = Charset.forName("UTF-16LE");
        C0Z0.A03(charsetForName4);
        A04 = charsetForName4;
        Charset charsetForName5 = Charset.forName("US-ASCII");
        C0Z0.A03(charsetForName5);
        A01 = charsetForName5;
        Charset charsetForName6 = Charset.forName("ISO-8859-1");
        C0Z0.A03(charsetForName6);
        A00 = charsetForName6;
    }
}

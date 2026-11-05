package kotlin;

import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.1f0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1f0 {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public static final Pattern A06 = Pattern.compile("[ |\t]*([^/^ ^;^,]+/[^ ^;^,]+)", 2);
    public static final Pattern A05 = Pattern.compile("[ |\t]*(charset)[ |\t]*=[ |\t]*['|\"]?([^\"^'^;^,]*)['|\"]?", 2);
    public static final Pattern A04 = Pattern.compile("[ |\t]*(boundary)[ |\t]*=[ |\t]*['|\"]?([^\"^'^;^,]*)['|\"]?", 2);

    public C1f0(String str) {
        String strGroup;
        this.A02 = str;
        if (str != null) {
            Matcher matcher = A06.matcher(str);
            this.A01 = matcher.find() ? matcher.group(1) : "";
            strGroup = null;
            Matcher matcher2 = A05.matcher(str);
            if (matcher2.find()) {
                strGroup = matcher2.group(2);
            }
        } else {
            this.A01 = "";
            strGroup = "UTF-8";
        }
        this.A03 = strGroup;
        if ("multipart/form-data".equalsIgnoreCase(this.A01)) {
            Matcher matcher3 = A04.matcher(str);
            this.A00 = matcher3.find() ? matcher3.group(2) : null;
        }
    }
}

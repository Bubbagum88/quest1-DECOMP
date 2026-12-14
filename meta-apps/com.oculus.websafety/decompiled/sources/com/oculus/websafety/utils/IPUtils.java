package com.oculus.websafety.utils;

import com.google.common.net.InetAddresses;
import java.net.InetAddress;
import java.util.function.IntFunction;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.stream.Collectors;
import java.util.stream.IntStream;

/* loaded from: classes.dex */
public class IPUtils {
    private static final Pattern DECIMAL_PATTERN = Pattern.compile("^([1-9]|[1-9][0-9]|1[0-9][0-9]|2[0-4][0-9]|25[0-5])(\\.([0-9]|[1-9][0-9]|1[0-9][0-9]|2[0-4][0-9]|25[0-5])){3}$");
    private static final Pattern HEX_PATTERN = Pattern.compile("0x([0-9a-f]{1,2})\\.0x([0-9a-f]{1,2})\\.0x([0-9a-f]{1,2})\\.0x([0-9a-f]{1,2})", 2);
    private static final Pattern OCTAL_PATTERN = Pattern.compile("(0[0-7]{1,4})\\.(0[0-7]{1,4})\\.(0[0-7]{1,4})\\.(0[0-7]{1,4})");
    private static final Pattern BIN_PATTERN = Pattern.compile("([01]{32})");

    public static boolean isCanonicalizedIpAddress(String str) {
        return DECIMAL_PATTERN.matcher(str).matches();
    }

    private static boolean isValidIpAddress(String str) {
        return DECIMAL_PATTERN.matcher(str).matches() || HEX_PATTERN.matcher(str).matches() || OCTAL_PATTERN.matcher(str).matches() || BIN_PATTERN.matcher(str).matches() || isNumericAddress(str);
    }

    private static boolean isNumericAddress(String str) {
        try {
            Integer.parseUnsignedInt(str);
            return true;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    public static InetAddress toInetAddress(String str) {
        if (isValidIpAddress(str) && str != null) {
            if (isCanonicalizedIpAddress(str)) {
                return InetAddresses.forString(str);
            }
            if (BIN_PATTERN.matcher(str).matches()) {
                return InetAddresses.fromInteger(Integer.parseUnsignedInt(str, 2));
            }
            final Matcher matcher = OCTAL_PATTERN.matcher(str);
            if (matcher.matches()) {
                return InetAddresses.forString((String) IntStream.range(1, matcher.groupCount() + 1).mapToObj(new IntFunction() { // from class: com.oculus.websafety.utils.-$$Lambda$IPUtils$huyJiBQ2rOr176FgC6ooDNJkXfQ
                    @Override // java.util.function.IntFunction
                    public final Object apply(int i) {
                        String valueOf;
                        valueOf = String.valueOf(Integer.parseInt(matcher.group(i), 8));
                        return valueOf;
                    }
                }).collect(Collectors.joining(".")));
            }
            final Matcher matcher2 = HEX_PATTERN.matcher(str);
            if (matcher2.matches()) {
                return InetAddresses.forString((String) IntStream.range(1, matcher2.groupCount() + 1).mapToObj(new IntFunction() { // from class: com.oculus.websafety.utils.-$$Lambda$IPUtils$wNvcvUDSnXNOWB6fOVD4B3lLwHU
                    @Override // java.util.function.IntFunction
                    public final Object apply(int i) {
                        String valueOf;
                        valueOf = String.valueOf(Integer.parseInt(matcher2.group(i), 16));
                        return valueOf;
                    }
                }).collect(Collectors.joining(".")));
            }
            if (isNumericAddress(str)) {
                return InetAddresses.fromInteger(Integer.parseUnsignedInt(str));
            }
        }
        return null;
    }
}

package com.facebook.common.json;

import com.facebook.infer.annotation.Nullsafe;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TreeEncodingUtils {
    public static int getTypeTag(@Nullable String str) {
        if (str == null) {
            return 0;
        }
        Matcher matcher = Pattern.compile("^type_tag:([0-9a-zA-Z]{8});").matcher(str);
        if (matcher.find() && matcher.groupCount() == 1) {
            return (int) Long.parseLong(matcher.group(1), 16);
        }
        return 0;
    }

    @Nullable
    public static String stripTypeTagPrefix(@Nullable String str) {
        return (str != null && str.startsWith("type_tag:")) ? str.substring(18) : str;
    }
}

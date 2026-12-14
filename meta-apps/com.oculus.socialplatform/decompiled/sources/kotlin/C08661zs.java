package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1zs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08661zs {
    public static int A00(@Nullable String str) {
        if (str == null) {
            return 0;
        }
        Matcher matcher = Pattern.compile("^type_tag:([0-9a-zA-Z]{8});").matcher(str);
        if (matcher.find() && matcher.groupCount() == 1) {
            return (int) Long.parseLong(matcher.group(1), 16);
        }
        return 0;
    }
}

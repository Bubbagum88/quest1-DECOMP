package X;

import android.net.Uri;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0C1, reason: invalid class name */
/* loaded from: classes.dex */
public class C0C1 {
    public static final Pattern A02;
    public String A00;
    public final Uri A01;

    static {
        Pattern patternCompile = Pattern.compile("^(.*\\/)(live-dash.*)");
        C12060fs.A0L(patternCompile);
        A02 = patternCompile;
    }

    public C0C1(Uri uri) {
        Uri.Builder builderBuildUpon = uri.buildUpon();
        builderBuildUpon.clearQuery();
        Uri uriBuild = builderBuildUpon.build();
        C12060fs.A0L(uriBuild);
        this.A01 = uriBuild;
        String path = uriBuild.getPath();
        if (path != null) {
            Matcher matcher = A02.matcher(path);
            if (matcher.find() && matcher.groupCount() == 2) {
                this.A00 = matcher.group(2);
            }
        }
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0C1)) {
            return false;
        }
        String str = this.A00;
        return str != null ? str.equals(((C0C1) obj).A00) : this.A01.equals(((C0C1) obj).A01);
    }

    public final int hashCode() {
        String str = this.A00;
        return str != null ? str.hashCode() : this.A01.hashCode();
    }

    public String toString() {
        return C12060fs.A0E(this.A01);
    }
}

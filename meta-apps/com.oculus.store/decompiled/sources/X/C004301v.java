package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.01v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004301v {
    public final String A00;
    public final List<String> A01;
    public final boolean A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Z)V */
    public C004301v(String str, List list, boolean z) {
        this.A01 = new ArrayList(list);
        this.A00 = str;
        this.A02 = z;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C004301v c004301v = (C004301v) obj;
                if (this.A02 == c004301v.A02 && this.A01.equals(c004301v.A01)) {
                    String str = this.A00;
                    String str2 = c004301v.A00;
                    if (str != null) {
                        if (str.equals(str2)) {
                        }
                    } else if (str2 == null) {
                        return true;
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(this.A01, this.A00, Boolean.valueOf(this.A02));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("CaptionsState{availableTextLanguages=");
        sbA0o.append(this.A01);
        sbA0o.append(", selectedTextLanguage='");
        sbA0o.append(this.A00);
        sbA0o.append("', isEnabled=");
        sbA0o.append(this.A02);
        return AnonymousClass002.A0q(sbA0o);
    }

    public C004301v() {
        this(null, Collections.EMPTY_LIST, false);
    }
}

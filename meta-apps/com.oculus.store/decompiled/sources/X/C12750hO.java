package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0hO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12750hO implements Serializable {
    public Set _options;
    public final Pattern nativePattern;

    /* JADX WARN: Illegal instructions before constructor call */
    public C12750hO(String str) {
        Pattern patternCompile = Pattern.compile(str);
        C12060fs.A0L(patternCompile);
        this(patternCompile);
    }

    private final void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Deserialization is supported via proxy only");
    }

    private final Object writeReplace() {
        final String strPattern = this.nativePattern.pattern();
        C12060fs.A0L(strPattern);
        final int iFlags = this.nativePattern.flags();
        return new Serializable(strPattern, iFlags) { // from class: X.0hP
            public static final long serialVersionUID = 0;
            public final int flags;
            public final String pattern;

            {
                this.pattern = strPattern;
                this.flags = iFlags;
            }

            private final Object readResolve() {
                Pattern patternCompile = Pattern.compile(this.pattern, this.flags);
                C12060fs.A0L(patternCompile);
                return new C12750hO(patternCompile);
            }
        };
    }

    public final List<String> A00(CharSequence charSequence, int i) {
        C12060fs.A0P(charSequence, 0);
        Matcher matcher = this.nativePattern.matcher(charSequence);
        if (!matcher.find()) {
            return Collections.singletonList(charSequence.toString());
        }
        ArrayList arrayList = new ArrayList(i > 0 ? i : 10);
        int i2 = i - 1;
        int iEnd = 0;
        do {
            arrayList.add(charSequence.subSequence(iEnd, matcher.start()).toString());
            iEnd = matcher.end();
            if (i2 >= 0 && arrayList.size() == i2) {
                break;
            }
        } while (matcher.find());
        arrayList.add(charSequence.subSequence(iEnd, charSequence.length()).toString());
        return arrayList;
    }

    public final String toString() {
        return C12060fs.A0E(this.nativePattern);
    }

    public C12750hO(Pattern pattern) {
        this.nativePattern = pattern;
    }
}

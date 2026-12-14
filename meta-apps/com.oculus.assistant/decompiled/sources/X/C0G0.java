package X;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0G0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G0 implements Serializable {
    public Set _options;
    public final Pattern nativePattern;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0G0(java.lang.String r2) {
        /*
            r1 = this;
            r0 = 1
            X.C02940Rv.A07(r2, r0)
            java.util.regex.Pattern r0 = java.util.regex.Pattern.compile(r2)
            X.C02940Rv.A03(r0)
            r1.<init>(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0G0.<init>(java.lang.String):void");
    }

    public final List A00(CharSequence charSequence) {
        C02940Rv.A07(charSequence, 0);
        Matcher matcher = this.nativePattern.matcher(charSequence);
        if (!matcher.find()) {
            List singletonList = Collections.singletonList(charSequence.toString());
            C02940Rv.A03(singletonList);
            return singletonList;
        }
        ArrayList A0S = AnonymousClass000.A0S(10);
        int i = 0;
        do {
            A0S.add(charSequence.subSequence(i, matcher.start()).toString());
            i = matcher.end();
        } while (matcher.find());
        A0S.add(charSequence.subSequence(i, charSequence.length()).toString());
        return A0S;
    }

    private final Object writeReplace() {
        final String pattern = this.nativePattern.pattern();
        C02940Rv.A03(pattern);
        final int flags = this.nativePattern.flags();
        return new Serializable(pattern, flags) { // from class: X.0Gm
            public static final long serialVersionUID = 0;
            public final int flags;
            public final String pattern;

            private final Object readResolve() {
                Pattern compile = Pattern.compile(this.pattern, this.flags);
                C02940Rv.A03(compile);
                return new C0G0(compile);
            }

            {
                this.pattern = pattern;
                this.flags = flags;
            }
        };
    }

    public final String toString() {
        String pattern = this.nativePattern.toString();
        C02940Rv.A03(pattern);
        return pattern;
    }

    public C0G0(Pattern pattern) {
        this.nativePattern = pattern;
    }
}

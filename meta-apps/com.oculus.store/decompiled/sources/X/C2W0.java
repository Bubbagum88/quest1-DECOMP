package X;

import com.google.common.base.CharMatcher;
import com.google.common.base.Splitter;

/* renamed from: X.2W0, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2W0 {
    public static final CharMatcher A00;
    public static final CharMatcher A01;
    public static final CharMatcher A03;
    public static final CharMatcher A04;
    public static final CharMatcher A02 = CharMatcher.anyOf(".。．｡");
    public static final Splitter A05 = new Splitter(new Splitter.AnonymousClass1(new CharMatcher.Is('.')));

    static {
        CharMatcher charMatcherAnyOf = CharMatcher.anyOf("-_");
        A00 = charMatcherAnyOf;
        CharMatcher.InRange inRange = new CharMatcher.InRange('0', '9');
        A01 = inRange;
        CharMatcher charMatcherOr = new CharMatcher.InRange('a', 'z').or(new CharMatcher.InRange('A', 'Z'));
        A03 = charMatcherOr;
        A04 = inRange.or(charMatcherOr).or(charMatcherAnyOf);
    }
}

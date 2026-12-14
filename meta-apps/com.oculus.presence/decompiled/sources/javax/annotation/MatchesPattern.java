package javax.annotation;

import X.AnonymousClass003;
import java.util.regex.Pattern;
import javax.annotation.meta.TypeQualifierValidator;
import javax.annotation.meta.When;

/* loaded from: classes.dex */
public @interface MatchesPattern {
    int flags() default 0;

    @RegEx
    String value();

    public class Checker implements TypeQualifierValidator {
        @Override // javax.annotation.meta.TypeQualifierValidator
        public When forConstantValue(MatchesPattern matchesPattern, Object obj) {
            return AnonymousClass003.A0x((String) obj, Pattern.compile(matchesPattern.value(), matchesPattern.flags())) ? When.ALWAYS : When.NEVER;
        }
    }
}

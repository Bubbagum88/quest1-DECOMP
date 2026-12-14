package javax.annotation;

import com.facebook.react.uimanager.BaseViewManager;
import javax.annotation.meta.TypeQualifierValidator;
import javax.annotation.meta.When;

/* loaded from: classes.dex */
public @interface Nonnegative {

    public class Checker implements TypeQualifierValidator {
        @Override // javax.annotation.meta.TypeQualifierValidator
        public When forConstantValue(Nonnegative nonnegative, Object obj) {
            if (obj instanceof Number) {
                Number number = (Number) obj;
                if ((number instanceof Long ? (number.longValue() > 0L ? 1 : (number.longValue() == 0L ? 0 : -1)) : number instanceof Double ? (number.doubleValue() > 0.0d ? 1 : (number.doubleValue() == 0.0d ? 0 : -1)) : number instanceof Float ? (number.floatValue() > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (number.floatValue() == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1)) : number.intValue()) >= 0) {
                    return When.ALWAYS;
                }
            }
            return When.NEVER;
        }
    }

    When when() default When.ALWAYS;
}

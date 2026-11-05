package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.EnumC03130bC;
import kotlin.EnumC03140bD;
import kotlin.experimental.ExperimentalTypeInference;

@Target({ElementType.METHOD, ElementType.PARAMETER})
@SinceKotlin(version = "1.3")
@ExperimentalTypeInference
@kotlin.annotation.Target(allowedTargets = {EnumC03140bD.VALUE_PARAMETER, EnumC03140bD.FUNCTION, EnumC03140bD.PROPERTY})
@Retention(RetentionPolicy.CLASS)
@kotlin.annotation.Retention(EnumC03130bC.BINARY)
@Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\b\u0087\u0002\u0018\u00002\u00020\u0001B\u0000¨\u0006\u0002"}, d2 = {"Lkotlin/BuilderInference;", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes.dex */
public @interface BuilderInference {
}

package kotlin;

import com.oculus.userserver.managerservice.OculusUserStore;
import java.lang.annotation.Documented;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C0228fR;
import kotlin.Rf;
import kotlin.Rg;
import kotlin.annotation.MustBeDocumented;

@Target({ElementType.TYPE, ElementType.FIELD, ElementType.METHOD, ElementType.CONSTRUCTOR})
@kotlin.annotation.Target(allowedTargets = {Rf.CLASS, Rf.PROPERTY, Rf.FIELD, Rf.CONSTRUCTOR, Rf.FUNCTION, Rf.PROPERTY_GETTER, Rf.PROPERTY_SETTER, Rf.TYPEALIAS})
@Retention(RetentionPolicy.CLASS)
@kotlin.annotation.Retention(Rg.BINARY)
@MustBeDocumented
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0087\u0002\u0018\u00002\u00020\u0001B\b\u0012\u0006\u0010\u0002\u001a\u00020\u0003R\u000f\u0010\u0002\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0002\u0010\u0004¨\u0006\u0005"}, d2 = {"Lkotlin/SinceKotlin;", "", OculusUserStore.KEY_VERSION, "", "()Ljava/lang/String;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = C0228fR.A0j)
@Documented
/* loaded from: classes.dex */
public @interface SinceKotlin {
    String version();
}

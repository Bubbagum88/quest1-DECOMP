package kotlin;

import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.util.List;
import java.util.Map;
import kotlin.SinceKotlin;
import kotlin.reflect.KParameter;
import kotlin.reflect.KTypeParameter;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* renamed from: X.2Su, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Su implements C2Ss, Serializable {

    @SinceKotlin(version = "1.1")
    public static final Object NO_RECEIVER = C2T5.A00;

    @SinceKotlin(version = "1.4")
    public final boolean isTopLevel;

    @SinceKotlin(version = "1.4")
    public final String name;

    @SinceKotlin(version = "1.4")
    public final Class owner;

    @SinceKotlin(version = "1.1")
    public final Object receiver;
    public transient C2Ss reflected;

    @SinceKotlin(version = "1.4")
    public final String signature;

    @SinceKotlin(version = "1.1")
    public C2Su(Object obj) {
        this(obj, null, null, null, false);
    }

    public abstract C2Ss computeReflected();

    @SinceKotlin(version = "1.1")
    public C2Ss compute() {
        C2Ss c2Ss = this.reflected;
        if (c2Ss != null) {
            return c2Ss;
        }
        this.reflected = this;
        return this;
    }

    @SinceKotlin(version = "1.1")
    public Object getBoundReceiver() {
        return this.receiver;
    }

    public String getName() {
        return this.name;
    }

    public C2T3 getOwner() {
        final Class cls = this.owner;
        if (cls == null) {
            return null;
        }
        return this.isTopLevel ? new C2T0(cls) { // from class: X.2St

            @NotNull
            public final Class<?> A00;

            @Override // kotlin.C2T0
            @NotNull
            public final Class<?> A3b() {
                return this.A00;
            }

            public final boolean equals(@Nullable Object other) {
                return (other instanceof C2St) && C2PO.A0Y(this.A00, ((C2St) other).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            @NotNull
            public final String toString() {
                return C03K.A05(this.A00.toString(), " (Kotlin reflection is not available)");
            }

            {
                this.A00 = cls;
            }
        } : new C2Sr(cls);
    }

    @SinceKotlin(version = "1.1")
    public C2Ss getReflected() {
        C2Ss c2Ss = this.reflected;
        if (c2Ss == null) {
            c2Ss = this;
            this.reflected = this;
        }
        if (c2Ss != this) {
            return c2Ss;
        }
        throw new C2Qd();
    }

    public String getSignature() {
        return this.signature;
    }

    @Override // kotlin.C2Ss
    public Object call(Object... objArr) {
        return getReflected().call(objArr);
    }

    @Override // kotlin.C2Ss
    public Object callBy(Map map) {
        return getReflected().callBy(map);
    }

    @Override // kotlin.C2T1
    public List<Annotation> getAnnotations() {
        return getReflected().getAnnotations();
    }

    @Override // kotlin.C2Ss
    public List<KParameter> getParameters() {
        return getReflected().getParameters();
    }

    @Override // kotlin.C2Ss
    public C2T2 getReturnType() {
        return getReflected().getReturnType();
    }

    @Override // kotlin.C2Ss
    @SinceKotlin(version = "1.1")
    public List<KTypeParameter> getTypeParameters() {
        return getReflected().getTypeParameters();
    }

    @Override // kotlin.C2Ss
    @SinceKotlin(version = "1.1")
    public EnumC08001ln getVisibility() {
        return getReflected().getVisibility();
    }

    @Override // kotlin.C2Ss
    @SinceKotlin(version = "1.1")
    public boolean isAbstract() {
        return getReflected().isAbstract();
    }

    @Override // kotlin.C2Ss
    @SinceKotlin(version = "1.1")
    public boolean isFinal() {
        return getReflected().isFinal();
    }

    @Override // kotlin.C2Ss
    @SinceKotlin(version = "1.1")
    public boolean isOpen() {
        return getReflected().isOpen();
    }

    @Override // kotlin.C2Ss
    @SinceKotlin(version = "1.3")
    public boolean isSuspend() {
        return getReflected().isSuspend();
    }

    @SinceKotlin(version = "1.4")
    public C2Su(Object obj, Class cls, String str, String str2, boolean z) {
        this.receiver = obj;
        this.owner = cls;
        this.name = str;
        this.signature = str2;
        this.isTopLevel = z;
    }

    public C2Su() {
        this(NO_RECEIVER);
    }
}

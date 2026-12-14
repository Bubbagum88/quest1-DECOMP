package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.C00170Hu;
import kotlin.reflect.KCallable;
import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public abstract class PropertyReference extends CallableReference implements KProperty {
    public boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof PropertyReference)) {
                if (!(obj instanceof KProperty)) {
                    return false;
                }
                KCallable kCallable = this.reflected;
                if (kCallable == null) {
                    kCallable = this;
                    this.reflected = this;
                }
                return obj.equals(kCallable);
            }
            CallableReference callableReference = (CallableReference) obj;
            if (!getOwner().equals(callableReference.getOwner()) || !getName().equals(callableReference.getName()) || !this.signature.equals(callableReference.signature) || !Intrinsics.areEqual(this.receiver, callableReference.receiver)) {
                return false;
            }
        }
        return true;
    }

    public String toString() {
        KCallable kCallable = this.reflected;
        if (kCallable == null) {
            kCallable = this;
            this.reflected = this;
        }
        return kCallable != this ? kCallable.toString() : C00170Hu.A0B("property ", getName(), Reflection.REFLECTION_NOT_AVAILABLE);
    }

    @Override // kotlin.jvm.internal.CallableReference
    public KProperty getReflected() {
        return (KProperty) super.getReflected();
    }

    public int hashCode() {
        return (((getOwner().hashCode() * 31) + getName().hashCode()) * 31) + this.signature.hashCode();
    }

    @Override // kotlin.reflect.KProperty
    public boolean isConst() {
        return ((KProperty) super.getReflected()).isConst();
    }

    @Override // kotlin.reflect.KProperty
    public boolean isLateinit() {
        return ((KProperty) super.getReflected()).isLateinit();
    }

    public PropertyReference(Object obj) {
        super(obj);
    }

    public PropertyReference(Object obj, Class cls, String str, String str2, int i) {
        super(obj, cls, str, str2, AnonymousClass000.A1V(i & 1, 1));
    }

    @Override // kotlin.jvm.internal.CallableReference
    public /* bridge */ /* synthetic */ KCallable getReflected() {
        return super.getReflected();
    }

    public PropertyReference() {
    }
}

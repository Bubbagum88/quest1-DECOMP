package kotlin.reflect;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.lang.annotation.Annotation;
import java.lang.reflect.GenericDeclaration;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.NotImplementedError;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class TypeVariableImpl implements TypeVariable, TypeImpl {
    public final KTypeParameter typeParameter;

    public TypeVariableImpl(KTypeParameter kTypeParameter) {
        Intrinsics.A03(kTypeParameter, 1);
        this.typeParameter = kTypeParameter;
    }

    public final Annotation[] getAnnotatedBounds() {
        return new Annotation[0];
    }

    public final Annotation getAnnotation(Class cls) {
        return null;
    }

    public final Annotation[] getAnnotations() {
        return new Annotation[0];
    }

    public final Annotation[] getDeclaredAnnotations() {
        return new Annotation[0];
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof TypeVariable) || !Intrinsics.areEqual(getName(), ((TypeVariable) obj).getName())) {
            return false;
        }
        getGenericDeclaration();
        throw AnonymousClass003.A0P("Redex: Unreachable code after no-return invoke");
    }

    @Override // java.lang.reflect.TypeVariable
    public Type[] getBounds() {
        List upperBounds = this.typeParameter.getUpperBounds();
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(upperBounds));
        Iterator it = upperBounds.iterator();
        while (it.hasNext()) {
            A0w.add(TypesJVMKt.computeJavaType((KType) it.next(), true));
        }
        return (Type[]) A0w.toArray(new Type[0]);
    }

    @Override // java.lang.reflect.TypeVariable
    public GenericDeclaration getGenericDeclaration() {
        throw new NotImplementedError(AnonymousClass000.A0k(AnonymousClass000.A0j(this.typeParameter, AnonymousClass000.A0o("getGenericDeclaration() is not yet supported for type variables created from KType: ")), AnonymousClass000.A0n("An operation is not implemented: ")));
    }

    @Override // java.lang.reflect.TypeVariable
    public String getName() {
        return this.typeParameter.getName();
    }

    @Override // java.lang.reflect.Type, kotlin.reflect.TypeImpl
    public String getTypeName() {
        return getName();
    }

    public int hashCode() {
        getName();
        getGenericDeclaration();
        throw AnonymousClass003.A0P("Redex: Unreachable code after no-return invoke");
    }

    public String toString() {
        return getTypeName();
    }
}

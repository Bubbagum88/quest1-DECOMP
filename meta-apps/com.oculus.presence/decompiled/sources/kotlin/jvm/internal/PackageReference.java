package kotlin.jvm.internal;

import X.AnonymousClass000;
import java.util.Collection;
import kotlin.jvm.KotlinReflectionNotSupportedError;

/* loaded from: classes.dex */
public final class PackageReference implements ClassBasedDeclarationContainer {
    public final Class jClass;
    public final String moduleName;

    public boolean equals(Object obj) {
        return (obj instanceof PackageReference) && Intrinsics.areEqual(getJClass(), ((PackageReference) obj).getJClass());
    }

    @Override // kotlin.reflect.KDeclarationContainer, kotlin.reflect.KClass
    public Collection getMembers() {
        throw new KotlinReflectionNotSupportedError();
    }

    public PackageReference(Class cls, String str) {
        AnonymousClass000.A1N(cls, str);
        this.jClass = cls;
        this.moduleName = str;
    }

    @Override // kotlin.jvm.internal.ClassBasedDeclarationContainer
    public Class getJClass() {
        return this.jClass;
    }

    public int hashCode() {
        return getJClass().hashCode();
    }

    public String toString() {
        return AnonymousClass000.A0k(Reflection.REFLECTION_NOT_AVAILABLE, AnonymousClass000.A0n(getJClass().toString()));
    }
}

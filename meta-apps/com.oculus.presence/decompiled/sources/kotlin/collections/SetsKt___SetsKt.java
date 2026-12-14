package kotlin.collections;

import X.AnonymousClass000;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;

/* loaded from: classes.dex */
public class SetsKt___SetsKt extends SetsKt__SetsKt {
    public static final Set minusElement(Set set, Object obj) {
        Intrinsics.A03(set, 0);
        return minus(set, obj);
    }

    public static final Set plusElement(Set set, Object obj) {
        Intrinsics.A03(set, 0);
        return plus(set, obj);
    }

    /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
        java.util.ConcurrentModificationException
        	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
        	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
        	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
        	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
        	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
        */
    public static final java.util.Set minus(
    /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
        java.util.ConcurrentModificationException
        	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
        	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
        	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
        	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
        */
    /*  JADX ERROR: Method generation error
        jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r4v0 ??
        	at jadx.core.dex.instructions.args.SSAVar.getCodeVar(SSAVar.java:238)
        	at jadx.core.codegen.MethodGen.addMethodArguments(MethodGen.java:223)
        	at jadx.core.codegen.MethodGen.addDefinition(MethodGen.java:168)
        	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:401)
        	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
        	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
        	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:184)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
        	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
        */

    public static final Set plus(Set set, Iterable iterable) {
        int size;
        AnonymousClass000.A1L(set, iterable);
        Integer collectionSizeOrNull = CollectionsKt__IterablesKt.collectionSizeOrNull(iterable);
        if (collectionSizeOrNull != null) {
            size = set.size() + collectionSizeOrNull.intValue();
        } else {
            size = set.size() << 1;
        }
        LinkedHashSet A15 = AnonymousClass000.A15(size);
        A15.addAll(set);
        CollectionsKt__MutableCollectionsKt.addAll(A15, iterable);
        return A15;
    }

    public static final Set minus(Set set, Object[] objArr) {
        AnonymousClass000.A1L(set, objArr);
        LinkedHashSet linkedHashSet = new LinkedHashSet(set);
        CollectionsKt__MutableCollectionsKt.removeAll(linkedHashSet, objArr);
        return linkedHashSet;
    }

    public static final Set plus(Set set, Object[] objArr) {
        AnonymousClass000.A1L(set, objArr);
        LinkedHashSet A15 = AnonymousClass000.A15(set.size() + objArr.length);
        A15.addAll(set);
        CollectionsKt__MutableCollectionsKt.addAll(A15, objArr);
        return A15;
    }

    public static final Set minus(Set set, Object obj) {
        Intrinsics.A03(set, 0);
        LinkedHashSet A15 = AnonymousClass000.A15(set.size());
        boolean z = false;
        for (Object obj2 : set) {
            if (!z && Intrinsics.areEqual(obj2, obj)) {
                z = true;
            } else {
                A15.add(obj2);
            }
        }
        return A15;
    }

    public static final Set plus(Set set, Object obj) {
        Intrinsics.A03(set, 0);
        LinkedHashSet A15 = AnonymousClass000.A15(set.size() + 1);
        A15.addAll(set);
        A15.add(obj);
        return A15;
    }

    public static final Set minus(Set set, Sequence sequence) {
        AnonymousClass000.A1L(set, sequence);
        LinkedHashSet linkedHashSet = new LinkedHashSet(set);
        CollectionsKt__MutableCollectionsKt.removeAll(linkedHashSet, sequence);
        return linkedHashSet;
    }

    public static final Set plus(Set set, Sequence sequence) {
        AnonymousClass000.A1L(set, sequence);
        LinkedHashSet A15 = AnonymousClass000.A15(set.size() << 1);
        A15.addAll(set);
        CollectionsKt__MutableCollectionsKt.addAll(A15, sequence);
        return A15;
    }
}

package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.MutabilityOwnership;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class TrieNode {
    public static final Companion Companion = new Companion();
    public static final TrieNode EMPTY = new TrieNode(0, new Object[0]);
    public int bitmap;
    public Object[] buffer;
    public MutabilityOwnership ownedBy;

    public final class Companion {
        public final TrieNode getEMPTY$runtime_release() {
            return TrieNode.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public TrieNode(int i, Object[] objArr) {
        this(i, objArr, null);
        Intrinsics.A03(objArr, 2);
    }

    private final boolean elementsIdentityEquals(TrieNode trieNode) {
        if (this != trieNode) {
            if (this.bitmap == trieNode.bitmap) {
                Object[] objArr = this.buffer;
                int length = objArr.length;
                for (int i = 0; i < length; i++) {
                    if (objArr[i] == trieNode.buffer[i]) {
                    }
                }
            }
            return false;
        }
        return true;
    }

    private final TrieNode makeNode(int i, Object obj, int i2, Object obj2, int i3, MutabilityOwnership mutabilityOwnership) {
        Object[] objArr;
        int i4 = 0;
        if (i3 > 30) {
            objArr = new Object[]{obj, obj2};
        } else {
            int i5 = (i >> i3) & 31;
            int i6 = (i2 >> i3) & 31;
            if (i5 != i6) {
                Object[] objArr2 = new Object[2];
                if (i5 < i6) {
                    objArr2[0] = obj;
                    objArr2[1] = obj2;
                } else {
                    objArr2[0] = obj2;
                    objArr2[1] = obj;
                }
                return new TrieNode((1 << i5) | (1 << i6), objArr2, mutabilityOwnership);
            }
            i4 = 1 << i5;
            objArr = new Object[]{makeNode(i, obj, i2, obj2, i3 + 5, mutabilityOwnership)};
        }
        return new TrieNode(i4, objArr, mutabilityOwnership);
    }

    private final TrieNode makeNodeAtIndex(int i, int i2, Object obj, int i3, MutabilityOwnership mutabilityOwnership) {
        Object obj2 = this.buffer[i];
        return makeNode(obj2 != null ? obj2.hashCode() : 0, obj2, i2, obj, i3 + 5, mutabilityOwnership);
    }

    private final TrieNode moveElementToNode(int i, int i2, Object obj, int i3) {
        Object[] objArr = this.buffer;
        Object[] A14 = AnonymousClass003.A14(objArr, objArr.length);
        A14[i] = makeNodeAtIndex(i, i2, obj, i3, null);
        return new TrieNode(this.bitmap, A14);
    }

    public final boolean containsAll(TrieNode trieNode, int i) {
        boolean areEqual;
        Intrinsics.A03(trieNode, 0);
        if (this == trieNode) {
            return true;
        }
        if (i > 30) {
            for (Object obj : trieNode.buffer) {
                if (!ArraysKt___ArraysKt.contains(this.buffer, obj)) {
                    return false;
                }
            }
            return true;
        }
        int i2 = this.bitmap;
        int i3 = trieNode.bitmap;
        int i4 = i2 & i3;
        if (i4 == i3) {
            while (i4 != 0) {
                int lowestOneBit = Integer.lowestOneBit(i4);
                int indexOfCellAt$runtime_release = indexOfCellAt$runtime_release(lowestOneBit);
                int indexOfCellAt$runtime_release2 = trieNode.indexOfCellAt$runtime_release(lowestOneBit);
                Object obj2 = this.buffer[indexOfCellAt$runtime_release];
                Object obj3 = trieNode.buffer[indexOfCellAt$runtime_release2];
                boolean z = obj3 instanceof TrieNode;
                if (obj2 instanceof TrieNode) {
                    if (z) {
                        if (obj2 != null) {
                            TrieNode trieNode2 = (TrieNode) obj2;
                            if (obj3 != null) {
                                areEqual = trieNode2.containsAll((TrieNode) obj3, i + 5);
                            }
                        }
                        throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode<E of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode.containsAll$lambda-13>");
                    }
                    if (obj2 == null) {
                        throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode<E of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode.containsAll$lambda-13>");
                    }
                    areEqual = ((TrieNode) obj2).contains(AnonymousClass001.A08(obj3), obj3, i + 5);
                } else if (!z) {
                    areEqual = Intrinsics.areEqual(obj2, obj3);
                }
                if (areEqual) {
                    i4 ^= lowestOneBit;
                }
            }
            return true;
        }
        return false;
    }

    public final TrieNode mutableAdd(int i, Object obj, int i2, PersistentHashSetBuilder persistentHashSetBuilder) {
        Intrinsics.A03(persistentHashSetBuilder, 3);
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1T(this.bitmap & A00)) {
            persistentHashSetBuilder.setSize(persistentHashSetBuilder.size() + 1);
            return mutableAddElementAt(A00, obj, persistentHashSetBuilder.ownership);
        }
        int indexOfCellAt$runtime_release = indexOfCellAt$runtime_release(A00);
        Object obj2 = this.buffer[indexOfCellAt$runtime_release];
        if (obj2 instanceof TrieNode) {
            TrieNode nodeAtIndex = nodeAtIndex(indexOfCellAt$runtime_release);
            TrieNode mutableCollisionAdd = i2 == 30 ? nodeAtIndex.mutableCollisionAdd(obj, persistentHashSetBuilder) : nodeAtIndex.mutableAdd(i, obj, i2 + 5, persistentHashSetBuilder);
            if (nodeAtIndex != mutableCollisionAdd) {
                return mutableUpdateNodeAtIndex(indexOfCellAt$runtime_release, mutableCollisionAdd, persistentHashSetBuilder.ownership);
            }
        } else if (!Intrinsics.areEqual(obj, obj2)) {
            persistentHashSetBuilder.setSize(persistentHashSetBuilder.size() + 1);
            return mutableMoveElementToNode(indexOfCellAt$runtime_release, i, obj, i2, persistentHashSetBuilder.ownership);
        }
        return this;
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x0058 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode mutableAddAll(androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode r21, int r22, androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter r23, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder r24) {
        /*
            Method dump skipped, instructions count: 260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode.mutableAddAll(androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode, int, androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder):androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode");
    }

    public final TrieNode mutableRemove(int i, Object obj, int i2, PersistentHashSetBuilder persistentHashSetBuilder) {
        Intrinsics.A03(persistentHashSetBuilder, 3);
        int A00 = C02000zV.A00(i, i2);
        if (!AnonymousClass000.A1T(this.bitmap & A00)) {
            int indexOfCellAt$runtime_release = indexOfCellAt$runtime_release(A00);
            Object obj2 = this.buffer[indexOfCellAt$runtime_release];
            if (obj2 instanceof TrieNode) {
                TrieNode nodeAtIndex = nodeAtIndex(indexOfCellAt$runtime_release);
                TrieNode mutableCollisionRemove = i2 == 30 ? nodeAtIndex.mutableCollisionRemove(obj, persistentHashSetBuilder) : nodeAtIndex.mutableRemove(i, obj, i2 + 5, persistentHashSetBuilder);
                MutabilityOwnership mutabilityOwnership = this.ownedBy;
                MutabilityOwnership mutabilityOwnership2 = persistentHashSetBuilder.ownership;
                if (mutabilityOwnership == mutabilityOwnership2 || nodeAtIndex != mutableCollisionRemove) {
                    return mutableUpdateNodeAtIndex(indexOfCellAt$runtime_release, mutableCollisionRemove, mutabilityOwnership2);
                }
            } else if (Intrinsics.areEqual(obj, obj2)) {
                persistentHashSetBuilder.setSize(persistentHashSetBuilder.size() - 1);
                return mutableRemoveCellAtIndex(indexOfCellAt$runtime_release, A00, persistentHashSetBuilder.ownership);
            }
        }
        return this;
    }

    /* JADX WARN: Code restructure failed: missing block: B:67:0x00ad, code lost:
    
        if ((r2 instanceof androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode) != false) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x00cf, code lost:
    
        if (kotlin.jvm.internal.Intrinsics.areEqual(r2, r5) != false) goto L49;
     */
    /* JADX WARN: Removed duplicated region for block: B:26:0x006d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object mutableRemoveAll(androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode r18, int r19, androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter r20, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder r21) {
        /*
            Method dump skipped, instructions count: 281
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode.mutableRemoveAll(androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode, int, androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder):java.lang.Object");
    }

    /* JADX WARN: Code restructure failed: missing block: B:81:0x00b3, code lost:
    
        if (kotlin.jvm.internal.Intrinsics.areEqual(r7, r5) != false) goto L47;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v16 */
    /* JADX WARN: Type inference failed for: r0v17 */
    /* JADX WARN: Type inference failed for: r12v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r3v3, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r3v4, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r5v3, types: [java.lang.Object[]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object mutableRetainAll(androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode r12, int r13, androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter r14, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder r15) {
        /*
            Method dump skipped, instructions count: 261
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode.mutableRetainAll(androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode, int, androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder):java.lang.Object");
    }

    public final void setBuffer(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        this.buffer = objArr;
    }

    private final int calculateSize() {
        int i = this.bitmap;
        Object[] objArr = this.buffer;
        if (i == 0) {
            return objArr.length;
        }
        int i2 = 0;
        for (Object obj : objArr) {
            i2 += obj instanceof TrieNode ? ((TrieNode) obj).calculateSize() : 1;
        }
        return i2;
    }

    private final TrieNode collisionAdd(Object obj) {
        return ArraysKt___ArraysKt.contains(this.buffer, obj) ? this : new TrieNode(0, TrieNodeKt.addElementAtIndex(this.buffer, 0, obj));
    }

    private final boolean collisionContainsElement(Object obj) {
        return ArraysKt___ArraysKt.contains(this.buffer, obj);
    }

    private final TrieNode collisionRemove(Object obj) {
        int indexOf = ArraysKt___ArraysKt.indexOf(this.buffer, obj);
        return indexOf != -1 ? collisionRemoveElementAtIndex(indexOf) : this;
    }

    private final TrieNode collisionRemoveElementAtIndex(int i) {
        return new TrieNode(0, TrieNodeKt.removeCellAtIndex(this.buffer, i));
    }

    private final Object elementAtIndex(int i) {
        return this.buffer[i];
    }

    private final boolean hasNoCellAt(int i) {
        return AnonymousClass000.A1T(i & this.bitmap);
    }

    private final TrieNode mutableCollisionAdd(Object obj, PersistentHashSetBuilder persistentHashSetBuilder) {
        if (!ArraysKt___ArraysKt.contains(this.buffer, obj)) {
            persistentHashSetBuilder.setSize(persistentHashSetBuilder.size() + 1);
            MutabilityOwnership mutabilityOwnership = this.ownedBy;
            MutabilityOwnership mutabilityOwnership2 = persistentHashSetBuilder.ownership;
            Object[] objArr = this.buffer;
            if (mutabilityOwnership != mutabilityOwnership2) {
                return new TrieNode(0, TrieNodeKt.addElementAtIndex(objArr, 0, obj), persistentHashSetBuilder.ownership);
            }
            this.buffer = TrieNodeKt.addElementAtIndex(objArr, 0, obj);
        }
        return this;
    }

    private final TrieNode mutableCollisionAddAll(TrieNode trieNode, DeltaCounter deltaCounter, MutabilityOwnership mutabilityOwnership) {
        if (this == trieNode) {
            deltaCounter.plusAssign(this.buffer.length);
        } else {
            Object[] objArr = this.buffer;
            Object[] A14 = AnonymousClass003.A14(objArr, objArr.length + trieNode.buffer.length);
            Object[] objArr2 = trieNode.buffer;
            int length = this.buffer.length;
            int i = 0;
            for (int i2 = 0; i2 < objArr2.length; i2++) {
                if (!ArraysKt___ArraysKt.contains(this.buffer, objArr2[i2])) {
                    A14[length + i] = objArr2[i2];
                    i++;
                }
            }
            int length2 = this.buffer.length;
            int i3 = i + length2;
            int length3 = A14.length;
            deltaCounter.plusAssign(length3 - i3);
            if (i3 != length2) {
                if (i3 == trieNode.buffer.length) {
                    return trieNode;
                }
                if (i3 != length3) {
                    A14 = AnonymousClass003.A14(A14, i3);
                }
                if (!Intrinsics.areEqual(this.ownedBy, mutabilityOwnership)) {
                    return new TrieNode(0, A14, mutabilityOwnership);
                }
                this.buffer = A14;
                return this;
            }
        }
        return this;
    }

    private final TrieNode mutableCollisionRemove(Object obj, PersistentHashSetBuilder persistentHashSetBuilder) {
        int indexOf = ArraysKt___ArraysKt.indexOf(this.buffer, obj);
        if (indexOf == -1) {
            return this;
        }
        persistentHashSetBuilder.setSize(persistentHashSetBuilder.size() - 1);
        return mutableCollisionRemoveElementAtIndex(indexOf, persistentHashSetBuilder.ownership);
    }

    private final Object mutableCollisionRemoveAll(TrieNode trieNode, DeltaCounter deltaCounter, MutabilityOwnership mutabilityOwnership) {
        if (this == trieNode) {
            deltaCounter.plusAssign(this.buffer.length);
        } else {
            boolean areEqual = Intrinsics.areEqual(mutabilityOwnership, this.ownedBy);
            Object[] objArr = this.buffer;
            if (!areEqual) {
                objArr = new Object[objArr.length];
            }
            int i = 0;
            for (int i2 = 0; i2 < objArr.length; i2++) {
                if (!ArraysKt___ArraysKt.contains(trieNode.buffer, objArr[i2])) {
                    objArr[i] = objArr[i2];
                    i++;
                }
            }
            int length = this.buffer.length;
            deltaCounter.plusAssign(length - i);
            if (i != 0) {
                return i == 1 ? objArr[0] : i == length ? this : i == objArr.length ? new TrieNode(0, objArr, mutabilityOwnership) : new TrieNode(0, AnonymousClass003.A14(objArr, i), mutabilityOwnership);
            }
        }
        return EMPTY;
    }

    private final TrieNode mutableCollisionRemoveElementAtIndex(int i, MutabilityOwnership mutabilityOwnership) {
        MutabilityOwnership mutabilityOwnership2 = this.ownedBy;
        Object[] objArr = this.buffer;
        if (mutabilityOwnership2 != mutabilityOwnership) {
            return new TrieNode(0, TrieNodeKt.removeCellAtIndex(objArr, i), mutabilityOwnership);
        }
        this.buffer = TrieNodeKt.removeCellAtIndex(objArr, i);
        return this;
    }

    private final Object mutableCollisionRetainAll(TrieNode trieNode, DeltaCounter deltaCounter, MutabilityOwnership mutabilityOwnership) {
        if (this == trieNode) {
            deltaCounter.plusAssign(this.buffer.length);
            return this;
        }
        boolean areEqual = Intrinsics.areEqual(mutabilityOwnership, this.ownedBy);
        Object[] objArr = this.buffer;
        if (!areEqual) {
            objArr = new Object[Math.min(objArr.length, trieNode.buffer.length)];
        }
        int i = 0;
        for (int i2 = 0; i2 < objArr.length; i2++) {
            if (ArraysKt___ArraysKt.contains(trieNode.buffer, objArr[i2])) {
                objArr[i] = objArr[i2];
                i++;
            }
        }
        deltaCounter.plusAssign(i);
        return i == 0 ? EMPTY : i == 1 ? objArr[0] : i == this.buffer.length ? this : i != trieNode.buffer.length ? i == objArr.length ? new TrieNode(0, objArr, mutabilityOwnership) : new TrieNode(0, AnonymousClass003.A14(objArr, i), mutabilityOwnership) : trieNode;
    }

    private final TrieNode mutableMoveElementToNode(int i, int i2, Object obj, int i3, MutabilityOwnership mutabilityOwnership) {
        MutabilityOwnership mutabilityOwnership2 = this.ownedBy;
        Object[] objArr = this.buffer;
        if (mutabilityOwnership2 == mutabilityOwnership) {
            objArr[i] = makeNodeAtIndex(i, i2, obj, i3, mutabilityOwnership);
            return this;
        }
        Object[] A14 = AnonymousClass003.A14(objArr, objArr.length);
        A14[i] = makeNodeAtIndex(i, i2, obj, i3, mutabilityOwnership);
        return new TrieNode(this.bitmap, A14, mutabilityOwnership);
    }

    private final TrieNode mutableRemoveCellAtIndex(int i, int i2, MutabilityOwnership mutabilityOwnership) {
        MutabilityOwnership mutabilityOwnership2 = this.ownedBy;
        Object[] objArr = this.buffer;
        if (mutabilityOwnership2 != mutabilityOwnership) {
            return new TrieNode(i2 ^ this.bitmap, TrieNodeKt.removeCellAtIndex(objArr, i), mutabilityOwnership);
        }
        this.buffer = TrieNodeKt.removeCellAtIndex(objArr, i);
        this.bitmap ^= i2;
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r1v3 */
    private final TrieNode mutableUpdateNodeAtIndex(int i, TrieNode trieNode, MutabilityOwnership mutabilityOwnership) {
        ?? r1 = trieNode.buffer;
        if (r1.length == 1) {
            ?? r12 = r1[0];
            if (!(r12 instanceof TrieNode)) {
                if (this.buffer.length == 1) {
                    trieNode.bitmap = this.bitmap;
                    return trieNode;
                }
                trieNode = r12;
            }
        }
        if (this.ownedBy == mutabilityOwnership) {
            this.buffer[i] = trieNode;
            return this;
        }
        Object[] objArr = this.buffer;
        Object[] A14 = AnonymousClass003.A14(objArr, objArr.length);
        A14[i] = trieNode;
        return new TrieNode(this.bitmap, A14, mutabilityOwnership);
    }

    private final TrieNode nodeAtIndex(int i) {
        Object obj = this.buffer[i];
        if (obj != null) {
            return (TrieNode) obj;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode<E of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNode>");
    }

    private final TrieNode removeCellAtIndex(int i, int i2) {
        return new TrieNode(i2 ^ this.bitmap, TrieNodeKt.removeCellAtIndex(this.buffer, i));
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r1v3 */
    private final TrieNode updateNodeAtIndex(int i, TrieNode trieNode) {
        ?? r1 = trieNode.buffer;
        if (r1.length == 1) {
            ?? r12 = r1[0];
            if (!(r12 instanceof TrieNode)) {
                if (this.buffer.length == 1) {
                    trieNode.bitmap = this.bitmap;
                    return trieNode;
                }
                trieNode = r12;
            }
        }
        Object[] objArr = this.buffer;
        Object[] A14 = AnonymousClass003.A14(objArr, objArr.length);
        A14[i] = trieNode;
        return new TrieNode(this.bitmap, A14);
    }

    public final int getBitmap() {
        return this.bitmap;
    }

    public final Object[] getBuffer() {
        return this.buffer;
    }

    public final MutabilityOwnership getOwnedBy() {
        return this.ownedBy;
    }

    public final int indexOfCellAt$runtime_release(int i) {
        return Integer.bitCount((i - 1) & this.bitmap);
    }

    private final TrieNode addElementAt(int i, Object obj) {
        return new TrieNode(i | this.bitmap, TrieNodeKt.addElementAtIndex(this.buffer, indexOfCellAt$runtime_release(i), obj));
    }

    private final TrieNode mutableAddElementAt(int i, Object obj, MutabilityOwnership mutabilityOwnership) {
        int indexOfCellAt$runtime_release = indexOfCellAt$runtime_release(i);
        MutabilityOwnership mutabilityOwnership2 = this.ownedBy;
        Object[] objArr = this.buffer;
        if (mutabilityOwnership2 != mutabilityOwnership) {
            return new TrieNode(i | this.bitmap, TrieNodeKt.addElementAtIndex(objArr, indexOfCellAt$runtime_release, obj), mutabilityOwnership);
        }
        this.buffer = TrieNodeKt.addElementAtIndex(objArr, indexOfCellAt$runtime_release, obj);
        this.bitmap = i | this.bitmap;
        return this;
    }

    public final TrieNode add(int i, Object obj, int i2) {
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1T(this.bitmap & A00)) {
            return addElementAt(A00, obj);
        }
        int indexOfCellAt$runtime_release = indexOfCellAt$runtime_release(A00);
        Object obj2 = this.buffer[indexOfCellAt$runtime_release];
        if (obj2 instanceof TrieNode) {
            TrieNode nodeAtIndex = nodeAtIndex(indexOfCellAt$runtime_release);
            TrieNode collisionAdd = i2 == 30 ? nodeAtIndex.collisionAdd(obj) : nodeAtIndex.add(i, obj, i2 + 5);
            if (nodeAtIndex != collisionAdd) {
                return updateNodeAtIndex(indexOfCellAt$runtime_release, collisionAdd);
            }
        } else if (!Intrinsics.areEqual(obj, obj2)) {
            return moveElementToNode(indexOfCellAt$runtime_release, i, obj, i2);
        }
        return this;
    }

    public final boolean contains(int i, Object obj, int i2) {
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1T(this.bitmap & A00)) {
            return false;
        }
        int indexOfCellAt$runtime_release = indexOfCellAt$runtime_release(A00);
        Object obj2 = this.buffer[indexOfCellAt$runtime_release];
        if (!(obj2 instanceof TrieNode)) {
            return Intrinsics.areEqual(obj, obj2);
        }
        TrieNode nodeAtIndex = nodeAtIndex(indexOfCellAt$runtime_release);
        return i2 == 30 ? ArraysKt___ArraysKt.contains(nodeAtIndex.buffer, obj) : nodeAtIndex.contains(i, obj, i2 + 5);
    }

    public final TrieNode remove(int i, Object obj, int i2) {
        int A00 = C02000zV.A00(i, i2);
        if (!AnonymousClass000.A1T(this.bitmap & A00)) {
            int indexOfCellAt$runtime_release = indexOfCellAt$runtime_release(A00);
            Object obj2 = this.buffer[indexOfCellAt$runtime_release];
            if (obj2 instanceof TrieNode) {
                TrieNode nodeAtIndex = nodeAtIndex(indexOfCellAt$runtime_release);
                TrieNode collisionRemove = i2 == 30 ? nodeAtIndex.collisionRemove(obj) : nodeAtIndex.remove(i, obj, i2 + 5);
                if (nodeAtIndex != collisionRemove) {
                    return updateNodeAtIndex(indexOfCellAt$runtime_release, collisionRemove);
                }
            } else if (Intrinsics.areEqual(obj, obj2)) {
                return removeCellAtIndex(indexOfCellAt$runtime_release, A00);
            }
        }
        return this;
    }

    public final void setBitmap(int i) {
        this.bitmap = i;
    }

    public final void setOwnedBy(MutabilityOwnership mutabilityOwnership) {
        this.ownedBy = mutabilityOwnership;
    }

    public TrieNode(int i, Object[] objArr, MutabilityOwnership mutabilityOwnership) {
        Intrinsics.A03(objArr, 2);
        this.bitmap = i;
        this.buffer = objArr;
        this.ownedBy = mutabilityOwnership;
    }
}

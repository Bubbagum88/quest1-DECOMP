package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.DeltaCounter;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.MutabilityOwnership;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function5;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntProgression;
import kotlin.ranges.RangesKt___RangesKt;

/* loaded from: classes2.dex */
public final class TrieNode {
    public static final Companion Companion = new Companion();
    public static final TrieNode EMPTY = new TrieNode(0, 0, new Object[0]);
    public Object[] buffer;
    public int dataMap;
    public int nodeMap;
    public final MutabilityOwnership ownedBy;

    public final class Companion {
        public final TrieNode getEMPTY$runtime_release() {
            return TrieNode.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public final class ModificationResult {
        public TrieNode node;
        public final int sizeDelta;

        public ModificationResult(TrieNode trieNode, int i) {
            Intrinsics.A03(trieNode, 1);
            this.node = trieNode;
            this.sizeDelta = i;
        }

        public final ModificationResult replaceNode(Function1 function1) {
            Intrinsics.A03(function1, 0);
            setNode((TrieNode) function1.invoke(this.node));
            return this;
        }

        public final void setNode(TrieNode trieNode) {
            Intrinsics.A03(trieNode, 0);
            this.node = trieNode;
        }

        public final TrieNode getNode() {
            return this.node;
        }

        public final int getSizeDelta() {
            return this.sizeDelta;
        }
    }

    public TrieNode(int i, int i2, Object[] objArr, MutabilityOwnership mutabilityOwnership) {
        Intrinsics.A03(objArr, 3);
        this.dataMap = i;
        this.nodeMap = i2;
        this.ownedBy = mutabilityOwnership;
        this.buffer = objArr;
    }

    private final ModificationResult asInsertResult() {
        return new ModificationResult(this, 1);
    }

    private final ModificationResult asUpdateResult() {
        return new ModificationResult(this, 0);
    }

    private final Object[] bufferMoveEntryToNode(int i, int i2, int i3, Object obj, Object obj2, int i4, MutabilityOwnership mutabilityOwnership) {
        Object obj3 = this.buffer[i];
        return TrieNodeKt.replaceEntryWithNode(this.buffer, i, nodeIndex$runtime_release(i2) + 1, makeNode(obj3 != null ? obj3.hashCode() : 0, obj3, this.buffer[i + 1], i3, obj, obj2, i4 + 5, mutabilityOwnership));
    }

    private final boolean elementsIdentityEquals(TrieNode trieNode) {
        if (this != trieNode) {
            if (this.nodeMap == trieNode.nodeMap && this.dataMap == trieNode.dataMap) {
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

    private final TrieNode makeNode(int i, Object obj, Object obj2, int i2, Object obj3, Object obj4, int i3, MutabilityOwnership mutabilityOwnership) {
        if (i3 > 30) {
            return new TrieNode(0, 0, new Object[]{obj, obj2, obj3, obj4}, mutabilityOwnership);
        }
        int i4 = (i >> i3) & 31;
        int i5 = (i2 >> i3) & 31;
        if (i4 == i5) {
            return new TrieNode(0, 1 << i4, new Object[]{makeNode(i, obj, obj2, i2, obj3, obj4, i3 + 5, mutabilityOwnership)}, mutabilityOwnership);
        }
        Object[] objArr = new Object[4];
        if (i4 < i5) {
            objArr[0] = obj;
            objArr[1] = obj2;
            objArr[2] = obj3;
            objArr[3] = obj4;
        } else {
            objArr[0] = obj3;
            objArr[1] = obj4;
            objArr[2] = obj;
            objArr[3] = obj2;
        }
        return new TrieNode((1 << i4) | (1 << i5), 0, objArr, mutabilityOwnership);
    }

    private final TrieNode moveEntryToNode(int i, int i2, int i3, Object obj, Object obj2, int i4) {
        return new TrieNode(this.dataMap ^ i2, i2 | this.nodeMap, bufferMoveEntryToNode(i, i2, i3, obj, obj2, i4, null));
    }

    private final TrieNode mutableCollisionPutAll(TrieNode trieNode, DeltaCounter deltaCounter, MutabilityOwnership mutabilityOwnership) {
        Object[] objArr = this.buffer;
        Object[] A14 = AnonymousClass003.A14(objArr, objArr.length + trieNode.buffer.length);
        int length = this.buffer.length;
        IntProgression step = RangesKt___RangesKt.step(RangesKt___RangesKt.until(0, trieNode.buffer.length), 2);
        int i = step.first;
        int i2 = step.last;
        int i3 = step.step;
        if (i3 <= 0 ? !(i3 >= 0 || i2 > i) : i <= i2) {
            while (true) {
                if (collisionContainsKey(trieNode.buffer[i])) {
                    deltaCounter.count++;
                } else {
                    Object[] objArr2 = trieNode.buffer;
                    A14[length] = objArr2[i];
                    A14[length + 1] = objArr2[i + 1];
                    length += 2;
                }
                if (i == i2) {
                    break;
                }
                i += i3;
            }
        }
        return length == this.buffer.length ? this : length != trieNode.buffer.length ? length == A14.length ? new TrieNode(0, 0, A14, mutabilityOwnership) : new TrieNode(0, 0, AnonymousClass003.A14(A14, length), mutabilityOwnership) : trieNode;
    }

    private final TrieNode mutablePutAllFromOtherNodeCell(TrieNode trieNode, int i, int i2, DeltaCounter deltaCounter, PersistentHashMapBuilder persistentHashMapBuilder) {
        TrieNode nodeAtIndex$runtime_release;
        if (AnonymousClass000.A1S(this.nodeMap & i)) {
            TrieNode nodeAtIndex$runtime_release2 = nodeAtIndex$runtime_release(nodeIndex$runtime_release(i));
            if (AnonymousClass000.A1S(trieNode.nodeMap & i)) {
                return nodeAtIndex$runtime_release2.mutablePutAll(trieNode.nodeAtIndex$runtime_release(trieNode.nodeIndex$runtime_release(i)), i2 + 5, deltaCounter, persistentHashMapBuilder);
            }
            if (!AnonymousClass000.A1S(trieNode.dataMap & i)) {
                return nodeAtIndex$runtime_release2;
            }
            int entryKeyIndex$runtime_release = trieNode.entryKeyIndex$runtime_release(i);
            Object[] objArr = trieNode.buffer;
            Object obj = objArr[entryKeyIndex$runtime_release];
            Object obj2 = objArr[entryKeyIndex$runtime_release + 1];
            int size = persistentHashMapBuilder.size();
            nodeAtIndex$runtime_release = nodeAtIndex$runtime_release2.mutablePut(obj != null ? obj.hashCode() : 0, obj, obj2, i2 + 5, persistentHashMapBuilder);
            if (persistentHashMapBuilder.size() != size) {
                return nodeAtIndex$runtime_release;
            }
        } else {
            if (!AnonymousClass000.A1S(trieNode.nodeMap & i)) {
                int entryKeyIndex$runtime_release2 = entryKeyIndex$runtime_release(i);
                Object[] objArr2 = this.buffer;
                Object obj3 = objArr2[entryKeyIndex$runtime_release2];
                Object obj4 = objArr2[entryKeyIndex$runtime_release2 + 1];
                int entryKeyIndex$runtime_release3 = trieNode.entryKeyIndex$runtime_release(i);
                Object[] objArr3 = trieNode.buffer;
                Object obj5 = objArr3[entryKeyIndex$runtime_release3];
                return makeNode(obj3 != null ? obj3.hashCode() : 0, obj3, obj4, obj5 != null ? obj5.hashCode() : 0, obj5, objArr3[entryKeyIndex$runtime_release3 + 1], i2 + 5, persistentHashMapBuilder.ownership);
            }
            nodeAtIndex$runtime_release = trieNode.nodeAtIndex$runtime_release(trieNode.nodeIndex$runtime_release(i));
            if (!AnonymousClass000.A1S(this.dataMap & i)) {
                return nodeAtIndex$runtime_release;
            }
            int entryKeyIndex$runtime_release4 = entryKeyIndex$runtime_release(i);
            Object obj6 = this.buffer[entryKeyIndex$runtime_release4];
            int i3 = i2 + 5;
            if (!nodeAtIndex$runtime_release.containsKey(AnonymousClass001.A08(obj6), obj6, i3)) {
                return nodeAtIndex$runtime_release.mutablePut(obj6 != null ? obj6.hashCode() : 0, obj6, this.buffer[entryKeyIndex$runtime_release4 + 1], i3, persistentHashMapBuilder);
            }
        }
        deltaCounter.count++;
        return nodeAtIndex$runtime_release;
    }

    public final void accept$runtime_release(Function5 function5) {
        Intrinsics.A03(function5, 0);
        accept(function5, 0, 0);
    }

    public final TrieNode mutablePut(int i, Object obj, Object obj2, int i2, PersistentHashMapBuilder persistentHashMapBuilder) {
        Intrinsics.A03(persistentHashMapBuilder, 4);
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1S(this.dataMap & A00)) {
            int entryKeyIndex$runtime_release = entryKeyIndex$runtime_release(A00);
            if (!C02000zV.A1U(this, obj, entryKeyIndex$runtime_release)) {
                persistentHashMapBuilder.setSize(persistentHashMapBuilder.size() + 1);
                return mutableMoveEntryToNode(entryKeyIndex$runtime_release, A00, i, obj, obj2, i2, persistentHashMapBuilder.ownership);
            }
            Object obj3 = this.buffer[entryKeyIndex$runtime_release + 1];
            persistentHashMapBuilder.operationResult = obj3;
            if (obj3 != obj2) {
                return mutableUpdateValueAtIndex(entryKeyIndex$runtime_release, obj2, persistentHashMapBuilder);
            }
        } else {
            if (!AnonymousClass000.A1S(this.nodeMap & A00)) {
                persistentHashMapBuilder.setSize(persistentHashMapBuilder.size() + 1);
                return mutableInsertEntryAt(A00, obj, obj2, persistentHashMapBuilder.ownership);
            }
            int nodeIndex$runtime_release = nodeIndex$runtime_release(A00);
            TrieNode nodeAtIndex$runtime_release = nodeAtIndex$runtime_release(nodeIndex$runtime_release);
            TrieNode mutableCollisionPut = i2 == 30 ? nodeAtIndex$runtime_release.mutableCollisionPut(obj, obj2, persistentHashMapBuilder) : nodeAtIndex$runtime_release.mutablePut(i, obj, obj2, i2 + 5, persistentHashMapBuilder);
            if (nodeAtIndex$runtime_release != mutableCollisionPut) {
                return mutableUpdateNodeAtIndex(nodeIndex$runtime_release, mutableCollisionPut, persistentHashMapBuilder.ownership);
            }
        }
        return this;
    }

    public final TrieNode mutablePutAll(TrieNode trieNode, int i, DeltaCounter deltaCounter, PersistentHashMapBuilder persistentHashMapBuilder) {
        Intrinsics.A03(trieNode, 0);
        AnonymousClass000.A1O(deltaCounter, persistentHashMapBuilder);
        if (this == trieNode) {
            deltaCounter.plusAssign(calculateSize());
            return this;
        }
        if (i > 30) {
            return mutableCollisionPutAll(trieNode, deltaCounter, persistentHashMapBuilder.ownership);
        }
        int i2 = this.nodeMap | trieNode.nodeMap;
        int i3 = this.dataMap;
        int i4 = trieNode.dataMap;
        int i5 = (i3 ^ i4) & (i2 ^ (-1));
        int i6 = i3 & i4;
        while (i6 != 0) {
            int lowestOneBit = Integer.lowestOneBit(i6);
            if (C02000zV.A1U(trieNode, this.buffer[entryKeyIndex$runtime_release(lowestOneBit)], trieNode.entryKeyIndex$runtime_release(lowestOneBit))) {
                i5 |= lowestOneBit;
            } else {
                i2 |= lowestOneBit;
            }
            i6 ^= lowestOneBit;
        }
        int i7 = 0;
        if ((i2 & i5) != 0) {
            throw AnonymousClass000.A0Z("Check failed.");
        }
        TrieNode trieNode2 = (Intrinsics.areEqual(this.ownedBy, persistentHashMapBuilder.ownership) && this.dataMap == i5 && this.nodeMap == i2) ? this : new TrieNode(i5, i2, new Object[(Integer.bitCount(i5) << 1) + Integer.bitCount(i2)]);
        int i8 = 0;
        while (i2 != 0) {
            int lowestOneBit2 = Integer.lowestOneBit(i2);
            Object[] objArr = trieNode2.buffer;
            objArr[(objArr.length - 1) - i8] = mutablePutAllFromOtherNodeCell(trieNode, lowestOneBit2, i, deltaCounter, persistentHashMapBuilder);
            i8++;
            i2 ^= lowestOneBit2;
        }
        while (i5 != 0) {
            int lowestOneBit3 = Integer.lowestOneBit(i5);
            int i9 = i7 << 1;
            if (AnonymousClass000.A1S(trieNode.dataMap & lowestOneBit3)) {
                int entryKeyIndex$runtime_release = trieNode.entryKeyIndex$runtime_release(lowestOneBit3);
                Object[] objArr2 = trieNode2.buffer;
                Object[] objArr3 = trieNode.buffer;
                objArr2[i9] = objArr3[entryKeyIndex$runtime_release];
                objArr2[i9 + 1] = objArr3[entryKeyIndex$runtime_release + 1];
                if (AnonymousClass000.A1S(this.dataMap & lowestOneBit3)) {
                    deltaCounter.count++;
                }
            } else {
                int entryKeyIndex$runtime_release2 = entryKeyIndex$runtime_release(lowestOneBit3);
                Object[] objArr4 = trieNode2.buffer;
                Object[] objArr5 = this.buffer;
                objArr4[i9] = objArr5[entryKeyIndex$runtime_release2];
                objArr4[i9 + 1] = objArr5[entryKeyIndex$runtime_release2 + 1];
            }
            i7++;
            i5 ^= lowestOneBit3;
        }
        return elementsIdentityEquals(trieNode2) ? this : trieNode.elementsIdentityEquals(trieNode2) ? trieNode : trieNode2;
    }

    public final TrieNode mutableRemove(int i, Object obj, int i2, PersistentHashMapBuilder persistentHashMapBuilder) {
        Intrinsics.A03(persistentHashMapBuilder, 3);
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1S(this.dataMap & A00)) {
            int entryKeyIndex$runtime_release = entryKeyIndex$runtime_release(A00);
            if (C02000zV.A1U(this, obj, entryKeyIndex$runtime_release)) {
                return mutableRemoveEntryAtIndex(entryKeyIndex$runtime_release, A00, persistentHashMapBuilder);
            }
        } else if (AnonymousClass000.A1S(this.nodeMap & A00)) {
            int nodeIndex$runtime_release = nodeIndex$runtime_release(A00);
            TrieNode nodeAtIndex$runtime_release = nodeAtIndex$runtime_release(nodeIndex$runtime_release);
            return mutableReplaceNode(nodeAtIndex$runtime_release, i2 == 30 ? nodeAtIndex$runtime_release.mutableCollisionRemove(obj, persistentHashMapBuilder) : nodeAtIndex$runtime_release.mutableRemove(i, obj, i2 + 5, persistentHashMapBuilder), nodeIndex$runtime_release, A00, persistentHashMapBuilder.ownership);
        }
        return this;
    }

    public final ModificationResult put(int i, Object obj, Object obj2, int i2) {
        TrieNode insertEntryAt;
        int i3;
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1S(this.dataMap & A00)) {
            int entryKeyIndex$runtime_release = entryKeyIndex$runtime_release(A00);
            if (C02000zV.A1U(this, obj, entryKeyIndex$runtime_release)) {
                if (this.buffer[entryKeyIndex$runtime_release + 1] != obj2) {
                    insertEntryAt = updateValueAtIndex(entryKeyIndex$runtime_release, obj2);
                    i3 = 0;
                }
                return null;
            }
            insertEntryAt = moveEntryToNode(entryKeyIndex$runtime_release, A00, i, obj, obj2, i2);
            i3 = 1;
        } else {
            if (AnonymousClass000.A1S(this.nodeMap & A00)) {
                int nodeIndex$runtime_release = nodeIndex$runtime_release(A00);
                TrieNode nodeAtIndex$runtime_release = nodeAtIndex$runtime_release(nodeIndex$runtime_release);
                ModificationResult collisionPut = i2 == 30 ? nodeAtIndex$runtime_release.collisionPut(obj, obj2) : nodeAtIndex$runtime_release.put(i, obj, obj2, i2 + 5);
                if (collisionPut != null) {
                    collisionPut.setNode(updateNodeAtIndex(nodeIndex$runtime_release, A00, collisionPut.node));
                    return collisionPut;
                }
                return null;
            }
            insertEntryAt = insertEntryAt(A00, obj, obj2);
            i3 = 1;
        }
        return new ModificationResult(insertEntryAt, i3);
    }

    private final int calculateSize() {
        if (this.nodeMap == 0) {
            return this.buffer.length >> 1;
        }
        int bitCount = Integer.bitCount(this.dataMap);
        int length = this.buffer.length;
        for (int i = bitCount << 1; i < length; i++) {
            bitCount += nodeAtIndex$runtime_release(i).calculateSize();
        }
        return bitCount;
    }

    private final boolean collisionContainsKey(Object obj) {
        IntProgression step = RangesKt___RangesKt.step(RangesKt___RangesKt.until(0, this.buffer.length), 2);
        int i = step.first;
        int i2 = step.last;
        int i3 = step.step;
        if (i3 <= 0 ? !(i3 >= 0 || i2 > i) : i <= i2) {
            while (!C02000zV.A1U(this, obj, i)) {
                if (i != i2) {
                    i += i3;
                }
            }
            return true;
        }
        return false;
    }

    private final ModificationResult collisionPut(Object obj, Object obj2) {
        IntProgression step = RangesKt___RangesKt.step(RangesKt___RangesKt.until(0, this.buffer.length), 2);
        int i = step.first;
        int i2 = step.last;
        int i3 = step.step;
        if (i3 <= 0 ? !(i3 >= 0 || i2 > i) : i <= i2) {
            while (!C02000zV.A1U(this, obj, i)) {
                if (i != i2) {
                    i += i3;
                }
            }
            Object[] objArr = this.buffer;
            int i4 = i + 1;
            if (obj2 == objArr[i4]) {
                return null;
            }
            Object[] A14 = AnonymousClass003.A14(objArr, objArr.length);
            A14[i4] = obj2;
            return new ModificationResult(new TrieNode(0, 0, A14), 0);
        }
        return new ModificationResult(new TrieNode(0, 0, TrieNodeKt.insertEntryAtIndex(this.buffer, 0, obj, obj2)), 1);
    }

    private final TrieNode collisionRemoveEntryAtIndex(int i) {
        Object[] objArr = this.buffer;
        if (objArr.length == 2) {
            return null;
        }
        return new TrieNode(0, 0, TrieNodeKt.removeEntryAtIndex(objArr, i));
    }

    private final boolean hasNodeAt(int i) {
        return AnonymousClass000.A1S(i & this.nodeMap);
    }

    private final Object keyAtIndex(int i) {
        return this.buffer[i];
    }

    private final TrieNode mutableCollisionPut(Object obj, Object obj2, PersistentHashMapBuilder persistentHashMapBuilder) {
        Object[] A14;
        IntProgression step = RangesKt___RangesKt.step(RangesKt___RangesKt.until(0, this.buffer.length), 2);
        int i = step.first;
        int i2 = step.last;
        int i3 = step.step;
        if (i3 <= 0 ? !(i3 >= 0 || i2 > i) : i <= i2) {
            while (!C02000zV.A1U(this, obj, i)) {
                if (i != i2) {
                    i += i3;
                }
            }
            Object[] objArr = this.buffer;
            int i4 = i + 1;
            persistentHashMapBuilder.operationResult = objArr[i4];
            if (this.ownedBy == persistentHashMapBuilder.ownership) {
                objArr[i4] = obj2;
                return this;
            }
            persistentHashMapBuilder.modCount++;
            A14 = AnonymousClass003.A14(objArr, objArr.length);
            A14[i4] = obj2;
            return new TrieNode(0, 0, A14, persistentHashMapBuilder.ownership);
        }
        persistentHashMapBuilder.setSize(persistentHashMapBuilder.size() + 1);
        A14 = TrieNodeKt.insertEntryAtIndex(this.buffer, 0, obj, obj2);
        return new TrieNode(0, 0, A14, persistentHashMapBuilder.ownership);
    }

    private final TrieNode mutableMoveEntryToNode(int i, int i2, int i3, Object obj, Object obj2, int i4, MutabilityOwnership mutabilityOwnership) {
        MutabilityOwnership mutabilityOwnership2 = this.ownedBy;
        Object[] bufferMoveEntryToNode = bufferMoveEntryToNode(i, i2, i3, obj, obj2, i4, mutabilityOwnership);
        if (mutabilityOwnership2 != mutabilityOwnership) {
            return new TrieNode(this.dataMap ^ i2, i2 | this.nodeMap, bufferMoveEntryToNode, mutabilityOwnership);
        }
        this.buffer = bufferMoveEntryToNode;
        this.dataMap ^= i2;
        this.nodeMap |= i2;
        return this;
    }

    private final TrieNode mutableRemoveNodeAtIndex(int i, int i2, MutabilityOwnership mutabilityOwnership) {
        Object[] objArr = this.buffer;
        if (objArr.length == 1) {
            return null;
        }
        MutabilityOwnership mutabilityOwnership2 = this.ownedBy;
        Object[] removeNodeAtIndex = TrieNodeKt.removeNodeAtIndex(objArr, i);
        if (mutabilityOwnership2 != mutabilityOwnership) {
            return new TrieNode(this.dataMap, i2 ^ this.nodeMap, removeNodeAtIndex, mutabilityOwnership);
        }
        this.buffer = removeNodeAtIndex;
        this.nodeMap ^= i2;
        return this;
    }

    private final TrieNode mutableReplaceNode(TrieNode trieNode, TrieNode trieNode2, int i, int i2, MutabilityOwnership mutabilityOwnership) {
        return trieNode2 == null ? mutableRemoveNodeAtIndex(i, i2, mutabilityOwnership) : (this.ownedBy == mutabilityOwnership || trieNode != trieNode2) ? mutableUpdateNodeAtIndex(i, trieNode2, mutabilityOwnership) : this;
    }

    private final TrieNode mutableUpdateNodeAtIndex(int i, TrieNode trieNode, MutabilityOwnership mutabilityOwnership) {
        Object[] objArr = this.buffer;
        int length = objArr.length;
        if (length == 1 && trieNode.buffer.length == 2 && trieNode.nodeMap == 0) {
            trieNode.dataMap = this.nodeMap;
            return trieNode;
        }
        if (this.ownedBy == mutabilityOwnership) {
            objArr[i] = trieNode;
            return this;
        }
        Object[] A14 = AnonymousClass003.A14(objArr, length);
        A14[i] = trieNode;
        return new TrieNode(this.dataMap, this.nodeMap, A14, mutabilityOwnership);
    }

    private final TrieNode mutableUpdateValueAtIndex(int i, Object obj, PersistentHashMapBuilder persistentHashMapBuilder) {
        if (this.ownedBy == persistentHashMapBuilder.ownership) {
            this.buffer[i + 1] = obj;
            return this;
        }
        persistentHashMapBuilder.modCount++;
        Object[] objArr = this.buffer;
        Object[] A14 = AnonymousClass003.A14(objArr, objArr.length);
        A14[i + 1] = obj;
        return new TrieNode(this.dataMap, this.nodeMap, A14, persistentHashMapBuilder.ownership);
    }

    private final TrieNode removeEntryAtIndex(int i, int i2) {
        Object[] objArr = this.buffer;
        if (objArr.length == 2) {
            return null;
        }
        return new TrieNode(i2 ^ this.dataMap, this.nodeMap, TrieNodeKt.removeEntryAtIndex(objArr, i));
    }

    private final TrieNode removeNodeAtIndex(int i, int i2) {
        Object[] objArr = this.buffer;
        if (objArr.length == 1) {
            return null;
        }
        return new TrieNode(this.dataMap, i2 ^ this.nodeMap, TrieNodeKt.removeNodeAtIndex(objArr, i));
    }

    private final TrieNode replaceNode(TrieNode trieNode, TrieNode trieNode2, int i, int i2) {
        return trieNode2 == null ? removeNodeAtIndex(i, i2) : trieNode != trieNode2 ? updateNodeAtIndex(i, i2, trieNode2) : this;
    }

    private final TrieNode updateNodeAtIndex(int i, int i2, TrieNode trieNode) {
        Object[] objArr = trieNode.buffer;
        if (objArr.length != 2 || trieNode.nodeMap != 0) {
            Object[] objArr2 = this.buffer;
            Object[] A14 = AnonymousClass003.A14(objArr2, objArr2.length);
            A14[i] = trieNode;
            return new TrieNode(this.dataMap, this.nodeMap, A14);
        }
        Object[] objArr3 = this.buffer;
        if (objArr3.length == 1) {
            trieNode.dataMap = this.nodeMap;
            return trieNode;
        }
        return new TrieNode(this.dataMap ^ i2, i2 ^ this.nodeMap, TrieNodeKt.replaceNodeWithEntry(objArr3, i, entryKeyIndex$runtime_release(i2), objArr[0], objArr[1]));
    }

    private final TrieNode updateValueAtIndex(int i, Object obj) {
        Object[] objArr = this.buffer;
        Object[] A14 = AnonymousClass003.A14(objArr, objArr.length);
        A14[i + 1] = obj;
        return new TrieNode(this.dataMap, this.nodeMap, A14);
    }

    private final Object valueAtKeyIndex(int i) {
        return this.buffer[i + 1];
    }

    public final int entryCount$runtime_release() {
        return Integer.bitCount(this.dataMap);
    }

    public final int entryKeyIndex$runtime_release(int i) {
        return Integer.bitCount((i - 1) & this.dataMap) << 1;
    }

    public final Object[] getBuffer$runtime_release() {
        return this.buffer;
    }

    public final boolean hasEntryAt$runtime_release(int i) {
        return AnonymousClass000.A1S(i & this.dataMap);
    }

    public final TrieNode nodeAtIndex$runtime_release(int i) {
        Object obj = this.buffer[i];
        if (obj != null) {
            return (TrieNode) obj;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNode<K of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNode, V of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNode>");
    }

    public final int nodeIndex$runtime_release(int i) {
        return (this.buffer.length - 1) - Integer.bitCount((i - 1) & this.nodeMap);
    }

    private final void accept(Function5 function5, int i, int i2) {
        function5.invoke(this, Integer.valueOf(i2), Integer.valueOf(i), Integer.valueOf(this.dataMap), Integer.valueOf(this.nodeMap));
        int i3 = this.nodeMap;
        while (i3 != 0) {
            int lowestOneBit = Integer.lowestOneBit(i3);
            nodeAtIndex$runtime_release(nodeIndex$runtime_release(lowestOneBit)).accept(function5, (Integer.numberOfTrailingZeros(lowestOneBit) << i2) + i, i2 + 5);
            i3 -= lowestOneBit;
        }
    }

    private final Object collisionGet(Object obj) {
        IntProgression A10 = C02000zV.A10(this);
        int i = A10.first;
        int i2 = A10.last;
        int i3 = A10.step;
        if (i3 > 0) {
            if (i > i2) {
                return null;
            }
        } else if (i3 >= 0 || i2 > i) {
            return null;
        }
        while (!C02000zV.A1U(this, obj, i)) {
            if (i == i2) {
                return null;
            }
            i += i3;
        }
        return this.buffer[i + 1];
    }

    private final TrieNode collisionRemove(Object obj) {
        IntProgression A10 = C02000zV.A10(this);
        int i = A10.first;
        int i2 = A10.last;
        int i3 = A10.step;
        if (i3 <= 0 ? !(i3 >= 0 || i2 > i) : i <= i2) {
            while (!C02000zV.A1U(this, obj, i)) {
                if (i != i2) {
                    i += i3;
                }
            }
            return collisionRemoveEntryAtIndex(i);
        }
        return this;
    }

    private final TrieNode insertEntryAt(int i, Object obj, Object obj2) {
        return new TrieNode(i | this.dataMap, this.nodeMap, TrieNodeKt.insertEntryAtIndex(this.buffer, entryKeyIndex$runtime_release(i), obj, obj2));
    }

    private final TrieNode mutableCollisionRemove(Object obj, PersistentHashMapBuilder persistentHashMapBuilder) {
        IntProgression A10 = C02000zV.A10(this);
        int i = A10.first;
        int i2 = A10.last;
        int i3 = A10.step;
        if (i3 <= 0 ? !(i3 >= 0 || i2 > i) : i <= i2) {
            while (!C02000zV.A1U(this, obj, i)) {
                if (i != i2) {
                    i += i3;
                }
            }
            return mutableCollisionRemoveEntryAtIndex(i, persistentHashMapBuilder);
        }
        return this;
    }

    private final TrieNode mutableCollisionRemoveEntryAtIndex(int i, PersistentHashMapBuilder persistentHashMapBuilder) {
        persistentHashMapBuilder.setSize(persistentHashMapBuilder.size() - 1);
        Object[] objArr = this.buffer;
        persistentHashMapBuilder.operationResult = objArr[i + 1];
        if (objArr.length == 2) {
            return null;
        }
        if (this.ownedBy != persistentHashMapBuilder.ownership) {
            return new TrieNode(0, 0, TrieNodeKt.removeEntryAtIndex(objArr, i), persistentHashMapBuilder.ownership);
        }
        this.buffer = TrieNodeKt.removeEntryAtIndex(objArr, i);
        return this;
    }

    private final TrieNode mutableInsertEntryAt(int i, Object obj, Object obj2, MutabilityOwnership mutabilityOwnership) {
        int entryKeyIndex$runtime_release = entryKeyIndex$runtime_release(i);
        MutabilityOwnership mutabilityOwnership2 = this.ownedBy;
        Object[] objArr = this.buffer;
        if (mutabilityOwnership2 != mutabilityOwnership) {
            return new TrieNode(i | this.dataMap, this.nodeMap, TrieNodeKt.insertEntryAtIndex(objArr, entryKeyIndex$runtime_release, obj, obj2), mutabilityOwnership);
        }
        this.buffer = TrieNodeKt.insertEntryAtIndex(objArr, entryKeyIndex$runtime_release, obj, obj2);
        this.dataMap = i | this.dataMap;
        return this;
    }

    private final TrieNode mutableRemoveEntryAtIndex(int i, int i2, PersistentHashMapBuilder persistentHashMapBuilder) {
        persistentHashMapBuilder.setSize(persistentHashMapBuilder.size() - 1);
        Object[] objArr = this.buffer;
        persistentHashMapBuilder.operationResult = objArr[i + 1];
        if (objArr.length == 2) {
            return null;
        }
        if (this.ownedBy != persistentHashMapBuilder.ownership) {
            return new TrieNode(i2 ^ this.dataMap, this.nodeMap, TrieNodeKt.removeEntryAtIndex(objArr, i), persistentHashMapBuilder.ownership);
        }
        this.buffer = TrieNodeKt.removeEntryAtIndex(objArr, i);
        this.dataMap ^= i2;
        return this;
    }

    public final boolean containsKey(int i, Object obj, int i2) {
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1S(this.dataMap & A00)) {
            return C02000zV.A1U(this, obj, entryKeyIndex$runtime_release(A00));
        }
        if (!AnonymousClass000.A1S(this.nodeMap & A00)) {
            return false;
        }
        TrieNode nodeAtIndex$runtime_release = nodeAtIndex$runtime_release(nodeIndex$runtime_release(A00));
        return i2 == 30 ? nodeAtIndex$runtime_release.collisionContainsKey(obj) : nodeAtIndex$runtime_release.containsKey(i, obj, i2 + 5);
    }

    public final Object get(int i, Object obj, int i2) {
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1S(this.dataMap & A00)) {
            int entryKeyIndex$runtime_release = entryKeyIndex$runtime_release(A00);
            if (C02000zV.A1U(this, obj, entryKeyIndex$runtime_release)) {
                return this.buffer[entryKeyIndex$runtime_release + 1];
            }
            return null;
        }
        if (!AnonymousClass000.A1S(this.nodeMap & A00)) {
            return null;
        }
        TrieNode nodeAtIndex$runtime_release = nodeAtIndex$runtime_release(nodeIndex$runtime_release(A00));
        return i2 == 30 ? nodeAtIndex$runtime_release.collisionGet(obj) : nodeAtIndex$runtime_release.get(i, obj, i2 + 5);
    }

    public final TrieNode remove(int i, Object obj, Object obj2, int i2) {
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1S(this.dataMap & A00)) {
            int entryKeyIndex$runtime_release = entryKeyIndex$runtime_release(A00);
            if (C02000zV.A1U(this, obj, entryKeyIndex$runtime_release) && Intrinsics.areEqual(obj2, this.buffer[entryKeyIndex$runtime_release + 1])) {
                return removeEntryAtIndex(entryKeyIndex$runtime_release, A00);
            }
        } else if (AnonymousClass000.A1S(this.nodeMap & A00)) {
            int nodeIndex$runtime_release = nodeIndex$runtime_release(A00);
            TrieNode nodeAtIndex$runtime_release = nodeAtIndex$runtime_release(nodeIndex$runtime_release);
            return replaceNode(nodeAtIndex$runtime_release, i2 == 30 ? nodeAtIndex$runtime_release.collisionRemove(obj, obj2) : nodeAtIndex$runtime_release.remove(i, obj, obj2, i2 + 5), nodeIndex$runtime_release, A00);
        }
        return this;
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public TrieNode(int i, int i2, Object[] objArr) {
        this(i, i2, objArr, null);
        Intrinsics.A03(objArr, 3);
    }

    private final TrieNode collisionRemove(Object obj, Object obj2) {
        IntProgression A10 = C02000zV.A10(this);
        int i = A10.first;
        int i2 = A10.last;
        int i3 = A10.step;
        if (i3 <= 0 ? !(i3 >= 0 || i2 > i) : i <= i2) {
            while (true) {
                if (C02000zV.A1U(this, obj, i) && Intrinsics.areEqual(obj2, this.buffer[i + 1])) {
                    return collisionRemoveEntryAtIndex(i);
                }
                if (i == i2) {
                    break;
                }
                i += i3;
            }
        }
        return this;
    }

    private final TrieNode mutableCollisionRemove(Object obj, Object obj2, PersistentHashMapBuilder persistentHashMapBuilder) {
        IntProgression A10 = C02000zV.A10(this);
        int i = A10.first;
        int i2 = A10.last;
        int i3 = A10.step;
        if (i3 <= 0 ? !(i3 >= 0 || i2 > i) : i <= i2) {
            while (true) {
                if (C02000zV.A1U(this, obj, i) && Intrinsics.areEqual(obj2, this.buffer[i + 1])) {
                    return mutableCollisionRemoveEntryAtIndex(i, persistentHashMapBuilder);
                }
                if (i == i2) {
                    break;
                }
                i += i3;
            }
        }
        return this;
    }

    public final TrieNode mutableRemove(int i, Object obj, Object obj2, int i2, PersistentHashMapBuilder persistentHashMapBuilder) {
        TrieNode mutableRemove;
        Intrinsics.A03(persistentHashMapBuilder, 4);
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1S(this.dataMap & A00)) {
            int entryKeyIndex$runtime_release = entryKeyIndex$runtime_release(A00);
            if (C02000zV.A1U(this, obj, entryKeyIndex$runtime_release) && Intrinsics.areEqual(obj2, this.buffer[entryKeyIndex$runtime_release + 1])) {
                return mutableRemoveEntryAtIndex(entryKeyIndex$runtime_release, A00, persistentHashMapBuilder);
            }
        } else if (AnonymousClass000.A1S(this.nodeMap & A00)) {
            int nodeIndex$runtime_release = nodeIndex$runtime_release(A00);
            TrieNode nodeAtIndex$runtime_release = nodeAtIndex$runtime_release(nodeIndex$runtime_release);
            if (i2 == 30) {
                mutableRemove = nodeAtIndex$runtime_release.mutableCollisionRemove(obj, obj2, persistentHashMapBuilder);
            } else {
                mutableRemove = nodeAtIndex$runtime_release.mutableRemove(i, obj, obj2, i2 + 5, persistentHashMapBuilder);
            }
            return mutableReplaceNode(nodeAtIndex$runtime_release, mutableRemove, nodeIndex$runtime_release, A00, persistentHashMapBuilder.ownership);
        }
        return this;
    }

    public final TrieNode remove(int i, Object obj, int i2) {
        TrieNode remove;
        int A00 = C02000zV.A00(i, i2);
        if (AnonymousClass000.A1S(this.dataMap & A00)) {
            int entryKeyIndex$runtime_release = entryKeyIndex$runtime_release(A00);
            if (C02000zV.A1U(this, obj, entryKeyIndex$runtime_release)) {
                return removeEntryAtIndex(entryKeyIndex$runtime_release, A00);
            }
        } else if (AnonymousClass000.A1S(this.nodeMap & A00)) {
            int nodeIndex$runtime_release = nodeIndex$runtime_release(A00);
            TrieNode nodeAtIndex$runtime_release = nodeAtIndex$runtime_release(nodeIndex$runtime_release);
            if (i2 == 30) {
                remove = nodeAtIndex$runtime_release.collisionRemove(obj);
            } else {
                remove = nodeAtIndex$runtime_release.remove(i, obj, i2 + 5);
            }
            return replaceNode(nodeAtIndex$runtime_release, remove, nodeIndex$runtime_release, A00);
        }
        return this;
    }
}

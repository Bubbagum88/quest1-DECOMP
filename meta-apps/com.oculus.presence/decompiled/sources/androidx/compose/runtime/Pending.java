package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class Pending {
    public int groupIndex;
    public final HashMap groupInfos;
    public final List keyInfos;
    public final Lazy keyMap$delegate;
    public final int startIndex;
    public final List usedKeys;

    public Pending(List list, int i) {
        Intrinsics.A03(list, 1);
        this.keyInfos = list;
        this.startIndex = i;
        if (i < 0) {
            throw AnonymousClass000.A0X("Invalid start index");
        }
        this.usedKeys = AnonymousClass000.A0v();
        HashMap A11 = AnonymousClass001.A11();
        int size = list.size();
        int i2 = 0;
        for (int i3 = 0; i3 < size; i3++) {
            KeyInfo keyInfo = (KeyInfo) this.keyInfos.get(i3);
            A11.put(Integer.valueOf(keyInfo.location), new GroupInfo(i3, i2, keyInfo.nodes));
            i2 += keyInfo.nodes;
        }
        this.groupInfos = A11;
        this.keyMap$delegate = LazyKt__LazyJVMKt.lazy(new Function0() { // from class: androidx.compose.runtime.Pending$keyMap$2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public final HashMap invoke() {
                HashMap A112 = AnonymousClass001.A11();
                Pending pending = Pending.this;
                int size2 = pending.keyInfos.size();
                for (int i4 = 0; i4 < size2; i4++) {
                    KeyInfo keyInfo2 = (KeyInfo) pending.keyInfos.get(i4);
                    ComposerKt.put(A112, ComposerKt.getJoinedKey(keyInfo2), keyInfo2);
                }
                return A112;
            }
        });
    }

    public final boolean recordUsed(KeyInfo keyInfo) {
        Intrinsics.A03(keyInfo, 0);
        return this.usedKeys.add(keyInfo);
    }

    public final void registerInsert(KeyInfo keyInfo, int i) {
        Intrinsics.A03(keyInfo, 0);
        this.groupInfos.put(Integer.valueOf(keyInfo.location), new GroupInfo(-1, i, 0));
    }

    public final int getGroupIndex() {
        return this.groupIndex;
    }

    public final List getKeyInfos() {
        return this.keyInfos;
    }

    public final HashMap getKeyMap() {
        return (HashMap) this.keyMap$delegate.getValue();
    }

    public final KeyInfo getNext(int i, Object obj) {
        return (KeyInfo) ComposerKt.pop(getKeyMap(), obj != null ? new JoinedKey(Integer.valueOf(i), obj) : Integer.valueOf(i));
    }

    public final int getStartIndex() {
        return this.startIndex;
    }

    public final List getUsed() {
        return this.usedKeys;
    }

    public final void registerMoveNode(int i, int i2, int i3) {
        int i4;
        int i5;
        if (i > i2) {
            Iterator A0u = C02000zV.A0u(this);
            while (A0u.hasNext()) {
                GroupInfo groupInfo = (GroupInfo) A0u.next();
                int i6 = groupInfo.nodeIndex;
                if (i <= i6 && i6 < i + i3) {
                    i5 = (i6 - i) + i2;
                } else if (i2 <= i6 && i6 < i) {
                    i5 = i6 + i3;
                }
                groupInfo.nodeIndex = i5;
            }
            return;
        }
        if (i2 > i) {
            Iterator A0u2 = C02000zV.A0u(this);
            while (A0u2.hasNext()) {
                GroupInfo groupInfo2 = (GroupInfo) A0u2.next();
                int i7 = groupInfo2.nodeIndex;
                if (i <= i7 && i7 < i + i3) {
                    i4 = (i7 - i) + i2;
                } else if (i + 1 <= i7 && i7 < i2) {
                    i4 = i7 - i3;
                }
                groupInfo2.nodeIndex = i4;
            }
        }
    }

    public final void registerMoveSlot(int i, int i2) {
        if (i > i2) {
            Iterator A0u = C02000zV.A0u(this);
            while (A0u.hasNext()) {
                GroupInfo groupInfo = (GroupInfo) A0u.next();
                int i3 = groupInfo.slotIndex;
                if (i3 == i) {
                    groupInfo.slotIndex = i2;
                } else if (i2 <= i3 && i3 < i) {
                    groupInfo.slotIndex = i3 + 1;
                }
            }
            return;
        }
        if (i2 > i) {
            Iterator A0u2 = C02000zV.A0u(this);
            while (A0u2.hasNext()) {
                GroupInfo groupInfo2 = (GroupInfo) A0u2.next();
                int i4 = groupInfo2.slotIndex;
                if (i4 == i) {
                    groupInfo2.slotIndex = i2;
                } else if (i + 1 <= i4 && i4 < i2) {
                    groupInfo2.slotIndex = i4 - 1;
                }
            }
        }
    }

    public final boolean updateNodeCount(int i, int i2) {
        int i3;
        GroupInfo groupInfo = (GroupInfo) this.groupInfos.get(Integer.valueOf(i));
        if (groupInfo == null) {
            return false;
        }
        int i4 = groupInfo.nodeIndex;
        int i5 = i2 - groupInfo.nodeCount;
        groupInfo.nodeCount = i2;
        if (i5 == 0) {
            return true;
        }
        Iterator A0u = C02000zV.A0u(this);
        while (A0u.hasNext()) {
            GroupInfo groupInfo2 = (GroupInfo) A0u.next();
            if (groupInfo2.nodeIndex >= i4 && !groupInfo2.equals(groupInfo) && (i3 = groupInfo2.nodeIndex + i5) >= 0) {
                groupInfo2.nodeIndex = i3;
            }
        }
        return true;
    }

    public final int nodePositionOf(KeyInfo keyInfo) {
        GroupInfo A0P = C02000zV.A0P(keyInfo, this);
        if (A0P != null) {
            return A0P.nodeIndex;
        }
        return -1;
    }

    public final int slotPositionOf(KeyInfo keyInfo) {
        GroupInfo A0P = C02000zV.A0P(keyInfo, this);
        if (A0P != null) {
            return A0P.slotIndex;
        }
        return -1;
    }

    public final int updatedNodeCountOf(KeyInfo keyInfo) {
        GroupInfo A0P = C02000zV.A0P(keyInfo, this);
        return A0P != null ? A0P.nodeCount : keyInfo.nodes;
    }

    public final void setGroupIndex(int i) {
        this.groupIndex = i;
    }
}

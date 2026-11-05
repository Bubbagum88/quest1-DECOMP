package com.oculus.panelapp.notifications;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotifGroupManager {
    private static final String TAG = "NotifGroupManager";
    private final Comparator<NativeNotification> mComparator;
    private final List<NativeNotification> mParents = new ArrayList();
    private final Map<String, NativeNotification> mParentsMap = new HashMap();
    private boolean mParentsSorted = false;

    public NotifGroupManager(Comparator<NativeNotification> comparator) {
        this.mComparator = comparator;
    }

    public void onNotifAdded(NativeNotification nativeNotification) {
        String groupKey = nativeNotification.getGroupKey();
        NativeNotification nativeNotification2 = this.mParentsMap.get(groupKey);
        if (groupKey == null || groupKey.trim().equals("")) {
            Log.w(TAG, "add Notification has null groupKey");
        }
        if (nativeNotification2 == null) {
            addParent(groupKey, nativeNotification);
            return;
        }
        if (!nativeNotification.getKey().equals(nativeNotification2.getKey()) && ((nativeNotification.shouldBeChild() && !nativeNotification2.shouldBeChild()) || ((nativeNotification.shouldBeChild() && nativeNotification2.shouldBeChild() && this.mComparator.compare(nativeNotification2, nativeNotification) < 0) || (!nativeNotification.shouldBeChild() && !nativeNotification2.shouldBeChild() && this.mComparator.compare(nativeNotification2, nativeNotification) < 0)))) {
            nativeNotification2.addChild(nativeNotification);
            return;
        }
        replaceParent(groupKey, nativeNotification2, nativeNotification);
        if (nativeNotification2.getKey().equals(nativeNotification.getKey())) {
            return;
        }
        nativeNotification.addChild(nativeNotification2);
    }

    public void onNotifRemoved(NativeNotification nativeNotification) {
        String groupKey = nativeNotification.getGroupKey();
        NativeNotification nativeNotification2 = this.mParentsMap.get(groupKey);
        if (nativeNotification2 == null) {
            Log.w(TAG, "remove Notification has not been added");
            return;
        }
        if (!this.mParents.contains(nativeNotification)) {
            nativeNotification2.removeChild(nativeNotification);
        } else if (nativeNotification.hasChildren()) {
            replaceParent(groupKey, nativeNotification, nativeNotification.getTopChild());
        } else {
            removeParent(groupKey, nativeNotification);
        }
    }

    public void onNotifUpdated(NativeNotification nativeNotification, NativeNotification nativeNotification2) {
        nativeNotification2.setExpanded(nativeNotification.isExpanded());
        if (this.mParentsMap.get(nativeNotification.getGroupKey()) != null) {
            onNotifRemoved(nativeNotification);
        }
        onNotifAdded(nativeNotification2);
    }

    private void addParent(String str, NativeNotification nativeNotification) {
        this.mParentsSorted = false;
        this.mParents.add(nativeNotification);
        this.mParentsMap.put(str, nativeNotification);
    }

    private void removeParent(String str, NativeNotification nativeNotification) {
        this.mParentsSorted = false;
        this.mParents.remove(nativeNotification);
        this.mParentsMap.remove(str);
    }

    private void replaceParent(String str, NativeNotification nativeNotification, NativeNotification nativeNotification2) {
        this.mParentsSorted = false;
        removeParent(str, nativeNotification);
        addParent(str, nativeNotification2);
        nativeNotification.removeChild(nativeNotification2);
        nativeNotification2.addChildren(nativeNotification.getChildren());
        nativeNotification.clearChildren();
    }

    public List<NativeNotification> getSortedParents() {
        if (!this.mParentsSorted) {
            this.mParents.sort(this.mComparator);
            this.mParentsSorted = true;
        }
        return ImmutableList.copyOf((Collection) this.mParents);
    }
}

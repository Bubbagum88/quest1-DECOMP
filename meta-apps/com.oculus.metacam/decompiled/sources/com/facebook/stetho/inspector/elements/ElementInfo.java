package com.facebook.stetho.inspector.elements;

import com.facebook.stetho.common.ListUtil;
import com.facebook.stetho.common.Util;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public final class ElementInfo {
    public final List<Object> children;
    public final Object element;

    @Nullable
    public final Object parentElement;

    public ElementInfo(Object obj, @Nullable Object obj2, List<Object> list) {
        List<Object> list2 = list;
        Util.throwIfNull(obj);
        this.element = obj;
        this.parentElement = obj2;
        if (!(list2 instanceof ListUtil.ImmutableList)) {
            int size = list2.size();
            if (size == 0) {
                list2 = Collections.emptyList();
            } else if (size == 1) {
                list2 = new ListUtil.OneItemImmutableList(list2.get(0));
            } else if (size == 2) {
                list2 = new ListUtil.TwoItemImmutableList(list2.get(0), list2.get(1));
            } else if (size == 3) {
                list2 = new ListUtil.ThreeItemImmutableList(list2.get(0), list2.get(1), list2.get(2));
            } else if (size == 4) {
                list2 = new ListUtil.FourItemImmutableList(list2.get(0), list2.get(1), list2.get(2), list2.get(3));
            } else if (size != 5) {
                list2 = new ListUtil.ImmutableArrayList<>(list2.toArray());
            } else {
                list2 = new ListUtil.FiveItemImmutableList(list2.get(0), list2.get(1), list2.get(2), list2.get(3), list2.get(4));
            }
        }
        this.children = list2;
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof ElementInfo)) {
            return false;
        }
        ElementInfo elementInfo = (ElementInfo) obj;
        return this.element == elementInfo.element && this.parentElement == elementInfo.parentElement && ListUtil.identityEquals(this.children, elementInfo.children);
    }
}

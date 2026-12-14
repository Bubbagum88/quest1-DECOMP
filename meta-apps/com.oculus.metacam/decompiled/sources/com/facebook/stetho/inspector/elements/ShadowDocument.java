package com.facebook.stetho.inspector.elements;

import com.facebook.stetho.common.ListUtil;
import com.facebook.stetho.common.Util;
import java.util.Collections;
import java.util.HashSet;
import java.util.IdentityHashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class ShadowDocument {
    public final IdentityHashMap<Object, ElementInfo> mElementToInfoMap = new IdentityHashMap<>();
    public boolean mIsUpdating;
    public final Object mRootElement;

    public final class Update {
        public final Map<Object, ElementInfo> mElementToInfoChangesMap;
        public final Set<Object> mRootElementChangesSet;

        public Update(Map<Object, ElementInfo> map, Set<Object> set) {
            this.mElementToInfoChangesMap = map;
            this.mRootElementChangesSet = set;
        }

        public void commit() {
            ShadowDocument shadowDocument = ShadowDocument.this;
            if (shadowDocument.mIsUpdating) {
                IdentityHashMap<Object, ElementInfo> identityHashMap = shadowDocument.mElementToInfoMap;
                identityHashMap.putAll(this.mElementToInfoChangesMap);
                Iterator<Object> it = this.mRootElementChangesSet.iterator();
                while (it.hasNext()) {
                    removeGarbageSubTree(identityHashMap, it.next());
                }
                shadowDocument.mIsUpdating = false;
                return;
            }
            throw new IllegalStateException();
        }

        private void removeGarbageSubTree(Map<Object, ElementInfo> map, Object obj) {
            ElementInfo elementInfo = map.get(obj);
            Object obj2 = elementInfo.parentElement;
            if (obj2 == null || !map.containsKey(obj2)) {
                map.remove(obj);
                List<Object> list = elementInfo.children;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    removeGarbageSubTree(map, list.get(i));
                }
            }
        }
    }

    public final class UpdateBuilder {
        public HashSet<Object> mCachedNotNewChildrenSet;
        public final Map<Object, ElementInfo> mElementToInfoChangesMap = new LinkedHashMap();
        public final HashSet<Object> mRootElementChanges = new HashSet<>();

        public UpdateBuilder() {
        }

        public Update build() {
            return ShadowDocument.this.new Update(this.mElementToInfoChangesMap, this.mRootElementChanges);
        }

        public void setElementChildren(Object obj, List<Object> list) {
            Object obj2;
            ElementInfo elementInfo;
            List<Object> list2;
            List<Object> list3;
            Map<Object, ElementInfo> map = this.mElementToInfoChangesMap;
            ElementInfo elementInfo2 = map.get(obj);
            if (elementInfo2 == null || !ListUtil.identityEquals(list, elementInfo2.children)) {
                IdentityHashMap<Object, ElementInfo> identityHashMap = ShadowDocument.this.mElementToInfoMap;
                ElementInfo elementInfo3 = identityHashMap.get(obj);
                if (elementInfo2 == null && elementInfo3 != null && ListUtil.identityEquals(list, elementInfo3.children)) {
                    return;
                }
                if (elementInfo2 != null && elementInfo3 != null && elementInfo3.parentElement == elementInfo2.parentElement && ListUtil.identityEquals(list, elementInfo3.children)) {
                    elementInfo = identityHashMap.get(obj);
                    map.remove(obj);
                } else {
                    if (elementInfo2 != null) {
                        obj2 = elementInfo2.parentElement;
                    } else {
                        obj2 = elementInfo3 != null ? elementInfo3.parentElement : null;
                    }
                    elementInfo = new ElementInfo(obj, obj2, list);
                    map.put(obj, elementInfo);
                }
                HashSet<Object> hashSet = this.mCachedNotNewChildrenSet;
                if (hashSet == null) {
                    hashSet = new HashSet<>();
                }
                this.mCachedNotNewChildrenSet = null;
                if (elementInfo3 != null && (list3 = elementInfo3.children) != elementInfo.children) {
                    int size = list3.size();
                    for (int i = 0; i < size; i++) {
                        hashSet.add(list3.get(i));
                    }
                }
                if (elementInfo2 != null && (list2 = elementInfo2.children) != elementInfo.children) {
                    int size2 = list2.size();
                    for (int i2 = 0; i2 < size2; i2++) {
                        hashSet.add(list2.get(i2));
                    }
                }
                List<Object> list4 = elementInfo.children;
                int size3 = list4.size();
                for (int i3 = 0; i3 < size3; i3++) {
                    Object obj3 = list4.get(i3);
                    setElementParent(obj3, obj);
                    hashSet.remove(obj3);
                }
                Iterator<Object> it = hashSet.iterator();
                while (it.hasNext()) {
                    Object next = it.next();
                    ElementInfo elementInfo4 = map.get(next);
                    if (elementInfo4 == null || elementInfo4.parentElement == obj) {
                        ElementInfo elementInfo5 = identityHashMap.get(next);
                        if (elementInfo5 != null && elementInfo5.parentElement == obj) {
                            setElementParent(next, null);
                        }
                    }
                }
                hashSet.clear();
                if (this.mCachedNotNewChildrenSet == null) {
                    this.mCachedNotNewChildrenSet = hashSet;
                }
            }
        }

        private void setElementParent(Object obj, Object obj2) {
            List<Object> emptyList;
            Map<Object, ElementInfo> map = this.mElementToInfoChangesMap;
            ElementInfo elementInfo = map.get(obj);
            if (elementInfo == null || obj2 != elementInfo.parentElement) {
                ElementInfo elementInfo2 = ShadowDocument.this.mElementToInfoMap.get(obj);
                if (elementInfo == null && elementInfo2 != null && obj2 == elementInfo2.parentElement) {
                    return;
                }
                if (elementInfo != null && elementInfo2 != null && obj2 == elementInfo2.parentElement && ListUtil.identityEquals(elementInfo2.children, elementInfo.children)) {
                    map.remove(obj);
                    if (obj2 == null) {
                        this.mRootElementChanges.remove(obj);
                        return;
                    }
                    return;
                }
                if (elementInfo != null) {
                    emptyList = elementInfo.children;
                } else {
                    emptyList = elementInfo2 != null ? elementInfo2.children : Collections.emptyList();
                }
                map.put(obj, new ElementInfo(obj, obj2, emptyList));
                if (obj2 == null) {
                    this.mRootElementChanges.add(obj);
                } else {
                    this.mRootElementChanges.remove(obj);
                }
            }
        }
    }

    public ShadowDocument(Object obj) {
        Util.throwIfNull(obj);
        this.mRootElement = obj;
    }

    public UpdateBuilder beginUpdate() {
        if (!this.mIsUpdating) {
            this.mIsUpdating = true;
            return new UpdateBuilder();
        }
        throw new IllegalStateException();
    }

    public Object getRootElement() {
        return this.mRootElement;
    }
}

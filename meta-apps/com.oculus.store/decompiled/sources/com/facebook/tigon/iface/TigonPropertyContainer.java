package com.facebook.tigon.iface;

import X.AbstractC32941hm;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;
import X.C2YV;
import X.C49332Yc;
import X.C49352Ye;
import X.C49372Ym;
import X.InterfaceC35081lh;
import com.facebook.tigon.iface.TigonPropertyContainer;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class TigonPropertyContainer {
    public static final byte BOOLEAN = 0;
    public static final byte BOOLEAN_MAP = 4;
    public static final C49372Ym Companion = new C49372Ym();
    public static final byte GROUP_TYPE = 0;
    public static final byte LONG = 1;
    public static final byte LONG_MAP = 5;
    public static final byte STRING = 2;
    public static final byte STRING_MAP = 3;
    public static final byte VALUE_TYPE = 1;
    public final Map<Integer, Object> properties = AnonymousClass000.A0y();

    public static /* synthetic */ void propertiesInternal$annotations() {
    }

    public final void copyPropertiesTo(TigonPropertyContainer tigonPropertyContainer) {
        Object group;
        C12060fs.A0P(tigonPropertyContainer, 0);
        Iterator itA10 = AnonymousClass002.A10(this.properties);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            int iA0N = AnonymousClass002.A0N(entryA0x);
            Object value = entryA0x.getValue();
            Map<Integer, Object> map = tigonPropertyContainer.properties;
            Integer numValueOf = Integer.valueOf(iA0N);
            if (value instanceof C49332Yc) {
                C49332Yc c49332Yc = (C49332Yc) value;
                C12060fs.A0P(c49332Yc, 0);
                group = new C49332Yc(c49332Yc.A01, c49332Yc.A00);
            } else {
                if (!(value instanceof Group)) {
                    throw AnonymousClass003.A0Q(AnonymousClass000.A12(value.getClass()), "Unexpected property type: ");
                }
                group = new Group((Group) value);
            }
            map.put(numValueOf, group);
        }
    }

    public final Map<Integer, Object> getProperties() {
        return Collections.unmodifiableMap(this.properties);
    }

    public final <T> T getProperty(C2YV c2yv, InterfaceC35081lh<? super T> interfaceC35081lh) {
        C49332Yc c49332Yc;
        C12060fs.A0T(c2yv, interfaceC35081lh);
        Object objA0c = AnonymousClass001.A0c(this.properties, c2yv.A00);
        if ((objA0c instanceof C49332Yc) && (c49332Yc = (C49332Yc) objA0c) != null) {
            T t = (T) c49332Yc.A01;
            if (AbstractC32941hm.A00(interfaceC35081lh).isInstance(t)) {
                return t;
            }
        }
        return null;
    }

    public final Group getPropertyGroupCopyOrEmpty(C2YV c2yv) {
        Group group;
        C12060fs.A0P(c2yv, 0);
        Object objA0c = AnonymousClass001.A0c(this.properties, c2yv.A00);
        return (!(objA0c instanceof Group) || (group = (Group) objA0c) == null) ? new Group() : new Group(group);
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.2Ye] */
    public final C49352Ye getPropertyGroupView(C2YV c2yv) {
        final Group group;
        C12060fs.A0P(c2yv, 0);
        Object objA0c = AnonymousClass001.A0c(this.properties, c2yv.A00);
        if (!(objA0c instanceof Group) || (group = (Group) objA0c) == null) {
            return null;
        }
        return new Object(group) { // from class: X.2Ye
            public final TigonPropertyContainer.Group A00;

            {
                this.A00 = group;
            }
        };
    }

    public final Map<Integer, Object> propertiesInternal() {
        return this.properties;
    }

    public final void setBooleanMapProperty(C2YV c2yv, Map<String, Boolean> map) {
        C12060fs.A0T(c2yv, map);
        C49332Yc.A00(map, Integer.valueOf(c2yv.A00), this.properties, (byte) 4);
    }

    public final void setLongMapProperty(C2YV c2yv, Map<String, Long> map) {
        C12060fs.A0T(c2yv, map);
        C49332Yc.A00(map, Integer.valueOf(c2yv.A00), this.properties, (byte) 5);
    }

    public final void setProperty(C2YV c2yv, long j) {
        C12060fs.A0P(c2yv, 0);
        Map<Integer, Object> map = this.properties;
        C49332Yc.A00(Long.valueOf(j), Integer.valueOf(c2yv.A00), map, (byte) 1);
    }

    public final void setPropertyGroup(C2YV c2yv, Group group) {
        C12060fs.A0T(c2yv, group);
        this.properties.put(Integer.valueOf(c2yv.A00), group);
    }

    public final class Group {
        public final Map<Integer, C49332Yc> properties;

        /* JADX WARN: Illegal instructions before constructor call */
        public Group(Group group) {
            C12060fs.A0P(group, 0);
            Map<Integer, C49332Yc> map = group.properties;
            LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                Object key = entryA0x.getKey();
                C49332Yc c49332Yc = (C49332Yc) entryA0x.getValue();
                C12060fs.A0P(c49332Yc, 0);
                linkedHashMapA0y.put(key, new C49332Yc(c49332Yc.A01, c49332Yc.A00));
            }
            this(linkedHashMapA0y);
        }

        public static /* synthetic */ void propertiesInternal$annotations() {
        }

        public final Map<Integer, C49332Yc> getProperties() {
            return Collections.unmodifiableMap(this.properties);
        }

        public final <T> T getProperty(C2YV c2yv, InterfaceC35081lh<? super T> interfaceC35081lh) {
            C12060fs.A0T(c2yv, interfaceC35081lh);
            C49332Yc c49332Yc = (C49332Yc) AnonymousClass001.A0c(this.properties, c2yv.A00);
            if (c49332Yc != null) {
                T t = (T) c49332Yc.A01;
                if (AbstractC32941hm.A00(interfaceC35081lh).isInstance(t)) {
                    return t;
                }
            }
            return null;
        }

        public final Map<Integer, C49332Yc> propertiesInternal() {
            return this.properties;
        }

        public final void setBooleanMapProperty(C2YV c2yv, Map<String, Boolean> map) {
            C12060fs.A0T(c2yv, map);
            C49332Yc.A00(map, Integer.valueOf(c2yv.A00), this.properties, (byte) 4);
        }

        public final void setLongMapProperty(C2YV c2yv, Map<String, Long> map) {
            C12060fs.A0T(c2yv, map);
            C49332Yc.A00(map, Integer.valueOf(c2yv.A00), this.properties, (byte) 5);
        }

        public final void setProperty(C2YV c2yv, long j) {
            C12060fs.A0P(c2yv, 0);
            Map<Integer, C49332Yc> map = this.properties;
            C49332Yc.A00(Long.valueOf(j), Integer.valueOf(c2yv.A00), map, (byte) 1);
        }

        public Group(Map<Integer, C49332Yc> map) {
            C12060fs.A0P(map, 0);
            this.properties = map;
        }

        public final void setProperty(C2YV c2yv, Map<String, String> map) {
            C12060fs.A0T(c2yv, map);
            C49332Yc.A00(map, Integer.valueOf(c2yv.A00), this.properties, (byte) 3);
        }

        public Group() {
            this(AnonymousClass000.A0y());
        }

        public final void setProperty(C2YV c2yv, String str) {
            C12060fs.A0T(c2yv, str);
            C49332Yc.A00(str, Integer.valueOf(c2yv.A00), this.properties, (byte) 2);
        }

        public final void setProperty(C2YV c2yv, boolean z) {
            C12060fs.A0P(c2yv, 0);
            Map<Integer, C49332Yc> map = this.properties;
            C49332Yc.A00(Boolean.valueOf(z), Integer.valueOf(c2yv.A00), map, (byte) 0);
        }
    }

    public final <T> T getProperty(C2YV c2yv, C2YV c2yv2, InterfaceC35081lh<? super T> interfaceC35081lh) {
        Group group;
        C12060fs.A0W(c2yv, c2yv2, interfaceC35081lh);
        Object objA0c = AnonymousClass001.A0c(this.properties, c2yv.A00);
        if (!(objA0c instanceof Group) || (group = (Group) objA0c) == null) {
            return null;
        }
        return (T) group.getProperty(c2yv2, interfaceC35081lh);
    }

    public final void setProperty(C2YV c2yv, Map<String, String> map) {
        C12060fs.A0T(c2yv, map);
        C49332Yc.A00(map, Integer.valueOf(c2yv.A00), this.properties, (byte) 3);
    }

    public final void setProperty(C2YV c2yv, String str) {
        C12060fs.A0T(c2yv, str);
        C49332Yc.A00(str, Integer.valueOf(c2yv.A00), this.properties, (byte) 2);
    }

    public final void setProperty(C2YV c2yv, boolean z) {
        C12060fs.A0P(c2yv, 0);
        Map<Integer, Object> map = this.properties;
        C49332Yc.A00(Boolean.valueOf(z), Integer.valueOf(c2yv.A00), map, (byte) 0);
    }
}

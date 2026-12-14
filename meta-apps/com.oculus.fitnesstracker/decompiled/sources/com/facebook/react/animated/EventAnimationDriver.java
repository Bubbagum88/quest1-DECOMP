package com.facebook.react.animated;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0Ql;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.UnexpectedNativeTypeException;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.uimanager.events.RCTEventEmitter;
import java.util.List;

/* loaded from: classes.dex */
public class EventAnimationDriver implements RCTEventEmitter {
    public String mEventName;
    public List mEventPath;
    public C0Ql mValueNode;
    public int mViewTag;

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public void receiveEvent(int i, String str, WritableMap writableMap) {
        C0Ql c0Ql;
        double d;
        WritableMap writableMap2;
        if (writableMap == null) {
            throw AnonymousClass000.A0E("Native animated events must have event data.");
        }
        int i2 = 0;
        ReadableArray readableArray = null;
        WritableMap writableMap3 = writableMap;
        while (i2 < this.mEventPath.size() - 1) {
            String str2 = (String) this.mEventPath.get(i2);
            if (writableMap3 != null) {
                ReadableType type = writableMap3.getType(str2);
                if (type == ReadableType.Map) {
                    writableMap2 = writableMap3.getMap(str2);
                    readableArray = null;
                } else {
                    if (type != ReadableType.Array) {
                        StringBuilder A0g = AnonymousClass000.A0g("Unexpected type ");
                        A0g.append(type);
                        A0g.append(" for key '");
                        A0g.append(str2);
                        throw new UnexpectedNativeTypeException(AnonymousClass000.A0P("'", A0g));
                    }
                    readableArray = writableMap3.getArray(str2);
                    writableMap2 = null;
                }
            } else {
                int parseInt = Integer.parseInt(str2);
                ReadableType type2 = readableArray.getType(parseInt);
                if (type2 == ReadableType.Map) {
                    writableMap2 = readableArray.getMap(parseInt);
                    readableArray = null;
                } else {
                    if (type2 != ReadableType.Array) {
                        StringBuilder A0g2 = AnonymousClass000.A0g("Unexpected type ");
                        A0g2.append(type2);
                        A0g2.append(" for index '");
                        A0g2.append(parseInt);
                        throw new UnexpectedNativeTypeException(AnonymousClass000.A0P("'", A0g2));
                    }
                    readableArray = readableArray.getArray(parseInt);
                    writableMap2 = null;
                }
            }
            i2++;
            writableMap3 = writableMap2;
        }
        String str3 = (String) this.mEventPath.get(r1.size() - 1);
        if (writableMap3 != null) {
            c0Ql = this.mValueNode;
            d = writableMap3.getDouble(str3);
        } else {
            int parseInt2 = Integer.parseInt(str3);
            c0Ql = this.mValueNode;
            d = readableArray.getDouble(parseInt2);
        }
        c0Ql.A01 = d;
    }

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public void receiveTouches(String str, WritableArray writableArray, WritableArray writableArray2) {
        throw AnonymousClass001.A0I("receiveTouches is not support by native animated events");
    }

    public EventAnimationDriver(String str, int i, List list, C0Ql c0Ql) {
        this.mEventName = str;
        this.mViewTag = i;
        this.mEventPath = list;
        this.mValueNode = c0Ql;
    }
}

package com.facebook.react.animated;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C12060fs;
import X.C25521Js;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.UnexpectedNativeTypeException;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.uimanager.events.RCTModernEventEmitter;
import java.util.List;

/* loaded from: classes.dex */
public final class EventAnimationDriver implements RCTModernEventEmitter {
    public String eventName;
    public final List<String> eventPath;
    public C25521Js valueNode;
    public int viewTag;

    public EventAnimationDriver(String str, int i, List<String> list, C25521Js c25521Js) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(c25521Js, 3);
        this.eventName = str;
        this.viewTag = i;
        this.eventPath = list;
        this.valueNode = c25521Js;
    }

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public /* bridge */ void receiveEvent(int i, String str, WritableMap writableMap) throws NumberFormatException {
        C12060fs.A0P(str, 2);
        receiveEvent(-1, i, str, false, 0, writableMap, 2);
    }

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public /* bridge */ void receiveTouches(String str, WritableArray writableArray, WritableArray writableArray2) {
    }

    @Override // com.facebook.react.uimanager.events.RCTModernEventEmitter
    public /* bridge */ void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4, long j) throws NumberFormatException {
        C12060fs.A0P(str, 3);
        receiveEvent(i, i2, str, z, i3, writableMap, i4);
    }

    @Override // com.facebook.react.uimanager.events.RCTModernEventEmitter
    public void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4) throws NumberFormatException {
        ReadableType type;
        WritableMap map;
        if (writableMap != null) {
            int size = this.eventPath.size() - 1;
            int i5 = 0;
            ReadableArray array = null;
            WritableMap writableMap2 = writableMap;
            while (i5 < size) {
                String str2 = this.eventPath.get(i5);
                if (writableMap2 != null) {
                    ReadableType type2 = writableMap2.getType(str2);
                    if (type2 == ReadableType.Map) {
                        map = writableMap2.getMap(str2);
                        array = null;
                    } else if (type2 == ReadableType.Array) {
                        array = writableMap2.getArray(str2);
                        map = null;
                    } else {
                        StringBuilder sbA0n = AnonymousClass000.A0n(type2, "Unexpected type ");
                        sbA0n.append(" for key '");
                        throw new UnexpectedNativeTypeException(AnonymousClass002.A0m(str2, "'", sbA0n));
                    }
                } else {
                    int i6 = Integer.parseInt(str2);
                    if (array != null) {
                        type = array.getType(i6);
                    } else {
                        type = null;
                    }
                    if (type == ReadableType.Map) {
                        map = array.getMap(i6);
                        array = null;
                    } else if (type == ReadableType.Array) {
                        array = array.getArray(i6);
                        map = null;
                    } else {
                        StringBuilder sbA0n2 = AnonymousClass000.A0n(type, "Unexpected type ");
                        sbA0n2.append(" for index '");
                        sbA0n2.append(i6);
                        throw new UnexpectedNativeTypeException(AnonymousClass000.A0i("'", sbA0n2));
                    }
                }
                i5++;
                writableMap2 = map;
            }
            String str3 = (String) AnonymousClass002.A0i(this.eventPath);
            if (writableMap2 != null) {
                this.valueNode.A00 = writableMap2.getDouble(str3);
                return;
            }
            this.valueNode.A00 = array != null ? array.getDouble(Integer.parseInt(str3)) : 0.0d;
            return;
        }
        throw AnonymousClass000.A0V("Native animated events must have event data.");
    }
}

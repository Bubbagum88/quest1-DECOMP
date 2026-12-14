package X;

import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;

/* renamed from: X.0QK, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0QK extends C0fI {
    @Deprecated
    int addRootView(View view, WritableMap writableMap, String str);

    void addUIManagerEventListener(InterfaceC06750gH interfaceC06750gH);

    void dispatchCommand(int i, int i2, ReadableArray readableArray);

    void dispatchCommand(int i, String str, ReadableArray readableArray);

    Object getEventDispatcher();

    View resolveView(int i);

    void sendAccessibilityEvent(int i, int i2);

    int startSurface(View view, String str, WritableMap writableMap, int i, int i2);

    void stopSurface(int i);

    void synchronouslyUpdateViewOnUIThread(int i, ReadableMap readableMap);

    void updateRootLayoutSpecs(int i, int i2, int i3, int i4, int i5);
}

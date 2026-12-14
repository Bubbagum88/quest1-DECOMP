package com.facebook.react.uimanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C006008i;
import X.C06B;
import X.C08J;
import X.C0BO;
import X.C0Ck;
import X.C0GF;
import X.C0OD;
import X.C0OL;
import X.C0OQ;
import X.C0QD;
import X.C0QP;
import X.EnumC08140jr;
import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.BaseJavaModule;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.config.ReactFeatureFlags;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Stack;

/* loaded from: classes.dex */
public abstract class ViewManager extends BaseJavaModule {
    public static String NAME = "ViewManager";
    public HashMap mRecyclableViews = null;
    public int mRecyclableViewsBufferSize = 1024;

    public static double A06(double[] dArr) {
        double d = dArr[0];
        double d2 = dArr[1];
        double d3 = (d * d) + (d2 * d2);
        double d4 = dArr[2];
        return Math.sqrt(d3 + (d4 * d4));
    }

    public static double A07(double[] dArr, double[] dArr2) {
        return (dArr[0] * dArr2[0]) + (dArr[1] * dArr2[1]) + (dArr[2] * dArr2[2]);
    }

    public void addEventEmitters(C0OD c0od, View view) {
    }

    public abstract View createViewInstance(C0OD c0od);

    public Map getCommandsMap() {
        return null;
    }

    public C0OL getDelegate() {
        return null;
    }

    public Map getExportedCustomBubblingEventTypeConstants() {
        return null;
    }

    public Map getExportedCustomDirectEventTypeConstants() {
        return null;
    }

    public Map getExportedViewConstants() {
        return null;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public abstract String getName();

    public abstract Class getShadowNodeClass();

    public long measure(Context context, C0QD c0qd, C0QD c0qd2, C0QD c0qd3, float f, EnumC08140jr enumC08140jr, float f2, EnumC08140jr enumC08140jr2, float[] fArr) {
        return 0L;
    }

    public long measure(Context context, ReadableMap readableMap, ReadableMap readableMap2, ReadableMap readableMap3, float f, EnumC08140jr enumC08140jr, float f2, EnumC08140jr enumC08140jr2, float[] fArr) {
        return 0L;
    }

    public void onAfterUpdateTransaction(View view) {
    }

    public View prepareToRecycleView(C0OD c0od, View view) {
        return view;
    }

    @Deprecated
    public void receiveCommand(View view, int i, ReadableArray readableArray) {
    }

    public void receiveCommand(View view, String str, ReadableArray readableArray) {
    }

    public View recycleView(C0OD c0od, View view) {
        return view;
    }

    public void setPadding(View view, int i, int i2, int i3, int i4) {
    }

    public abstract void updateExtraData(View view, Object obj);

    public Object updateState(View view, C006008i c006008i, C08J c08j) {
        return null;
    }

    public static void A08(View view, BaseViewManager baseViewManager, Object obj) {
        baseViewManager.setAccessibilityHint(view, (String) obj);
    }

    public static void A09(View view, BaseViewManager baseViewManager, Object obj) {
        baseViewManager.setTestId(view, (String) obj);
    }

    public static void A0A(View view, BaseViewManager baseViewManager, Object obj) {
        baseViewManager.setAccessibilityRole(view, (String) obj);
    }

    private Stack getRecyclableViewStack(int i) {
        HashMap hashMap = this.mRecyclableViews;
        if (hashMap == null) {
            return null;
        }
        Integer valueOf = Integer.valueOf(i);
        if (!hashMap.containsKey(valueOf)) {
            this.mRecyclableViews.put(valueOf, new Stack());
        }
        return (Stack) this.mRecyclableViews.get(valueOf);
    }

    public View createViewInstance(int i, C0OD c0od, C006008i c006008i, C08J c08j) {
        Object updateState;
        Stack recyclableViewStack = getRecyclableViewStack(c0od.A00);
        View createViewInstance = (recyclableViewStack == null || recyclableViewStack.empty()) ? createViewInstance(c0od) : (View) recyclableViewStack.pop();
        createViewInstance.setId(i);
        addEventEmitters(c0od, createViewInstance);
        if (c006008i != null) {
            updateProperties(createViewInstance, c006008i);
        }
        if (c08j != null && (updateState = updateState(createViewInstance, c006008i, c08j)) != null) {
            updateExtraData(createViewInstance, updateState);
        }
        return createViewInstance;
    }

    public void onSurfaceStopped(int i) {
        HashMap hashMap = this.mRecyclableViews;
        if (hashMap != null) {
            hashMap.remove(Integer.valueOf(i));
        }
    }

    public void setupViewRecycling(int i) {
        this.mRecyclableViewsBufferSize = i;
        setupViewRecycling();
    }

    public void trimMemory() {
        if (this.mRecyclableViews != null) {
            this.mRecyclableViews = AnonymousClass000.A0j();
        }
    }

    public ReactShadowNode createShadowNodeInstance(C0QP c0qp) {
        return createShadowNodeInstance();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public View createView(int i, C0OD c0od, C006008i c006008i, C08J c08j, C0OQ c0oq) {
        View createViewInstance = createViewInstance(i, c0od, c006008i, c08j);
        if (createViewInstance instanceof C0Ck) {
            ((C0BO) ((C0Ck) createViewInstance)).A03 = c0oq;
        }
        return createViewInstance;
    }

    public Map getNativeProps() {
        Class<?> cls = getClass();
        Class shadowNodeClass = getShadowNodeClass();
        HashMap A0j = AnonymousClass000.A0j();
        Map map = C06B.A01;
        ViewManagerPropertyUpdater$Settable viewManagerPropertyUpdater$Settable = (ViewManagerPropertyUpdater$Settable) map.get(cls);
        if (viewManagerPropertyUpdater$Settable == null) {
            viewManagerPropertyUpdater$Settable = (ViewManagerPropertyUpdater$Settable) C06B.A00(cls);
            if (viewManagerPropertyUpdater$Settable == null) {
                viewManagerPropertyUpdater$Settable = new ViewManagerPropertyUpdater$FallbackViewManagerSetter(cls);
            }
            map.put(cls, viewManagerPropertyUpdater$Settable);
        }
        viewManagerPropertyUpdater$Settable.getProperties(A0j);
        Map map2 = C06B.A00;
        ViewManagerPropertyUpdater$Settable viewManagerPropertyUpdater$Settable2 = (ViewManagerPropertyUpdater$Settable) map2.get(shadowNodeClass);
        if (viewManagerPropertyUpdater$Settable2 == null) {
            viewManagerPropertyUpdater$Settable2 = (ViewManagerPropertyUpdater$Settable) C06B.A00(shadowNodeClass);
            if (viewManagerPropertyUpdater$Settable2 == null) {
                viewManagerPropertyUpdater$Settable2 = new ViewManagerPropertyUpdater$FallbackShadowNodeSetter(shadowNodeClass);
            }
            map2.put(shadowNodeClass, viewManagerPropertyUpdater$Settable2);
        }
        viewManagerPropertyUpdater$Settable2.getProperties(A0j);
        return A0j;
    }

    public void onDropViewInstance(View view) {
        String str;
        StringBuilder A0g;
        Context context = view.getContext();
        if (context == null) {
            str = NAME;
            A0g = AnonymousClass000.A0g("onDropViewInstance: view [");
            AnonymousClass001.A0V(view, A0g);
            A0g.append("] has a null context");
        } else {
            if (context instanceof C0OD) {
                C0OD c0od = (C0OD) context;
                Stack recyclableViewStack = getRecyclableViewStack(c0od.A00);
                if (recyclableViewStack != null) {
                    if (this.mRecyclableViewsBufferSize < 0 || recyclableViewStack.size() < this.mRecyclableViewsBufferSize) {
                        prepareToRecycleView(c0od, view);
                        recyclableViewStack.push(view);
                        return;
                    }
                    return;
                }
                return;
            }
            str = NAME;
            A0g = AnonymousClass000.A0g("onDropViewInstance: view [");
            AnonymousClass001.A0V(view, A0g);
            A0g.append("] has a context that is not a ThemedReactContext: ");
            A0g.append(context);
        }
        C0GF.A05(str, A0g.toString());
    }

    public void updateProperties(View view, C006008i c006008i) {
        C0OL delegate = getDelegate();
        if (delegate != null) {
            Iterator entryIterator = c006008i.A00.getEntryIterator();
            while (entryIterator.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(entryIterator);
                delegate.A00(view, A0p.getValue(), AnonymousClass000.A0U(A0p));
            }
        } else {
            Class<?> cls = getClass();
            Map map = C06B.A01;
            ViewManagerPropertyUpdater$ViewManagerSetter viewManagerPropertyUpdater$ViewManagerSetter = (ViewManagerPropertyUpdater$ViewManagerSetter) map.get(cls);
            if (viewManagerPropertyUpdater$ViewManagerSetter == null) {
                viewManagerPropertyUpdater$ViewManagerSetter = (ViewManagerPropertyUpdater$ViewManagerSetter) C06B.A00(cls);
                if (viewManagerPropertyUpdater$ViewManagerSetter == null) {
                    viewManagerPropertyUpdater$ViewManagerSetter = new ViewManagerPropertyUpdater$FallbackViewManagerSetter(cls);
                }
                map.put(cls, viewManagerPropertyUpdater$ViewManagerSetter);
            }
            Iterator entryIterator2 = c006008i.A00.getEntryIterator();
            while (entryIterator2.hasNext()) {
                Map.Entry A0p2 = AnonymousClass000.A0p(entryIterator2);
                viewManagerPropertyUpdater$ViewManagerSetter.setProperty(this, view, AnonymousClass000.A0U(A0p2), A0p2.getValue());
            }
        }
        onAfterUpdateTransaction(view);
    }

    public static void A0B(double[] dArr, double d, int i) {
        dArr[i] = Math.round(d * 1000.0d) * 0.001d;
    }

    public ReactShadowNode createShadowNodeInstance() {
        throw AnonymousClass001.A0I("ViewManager subclasses must implement createShadowNodeInstance()");
    }

    public void setupViewRecycling() {
        if (ReactFeatureFlags.enableViewRecycling) {
            this.mRecyclableViews = AnonymousClass000.A0j();
        }
    }
}

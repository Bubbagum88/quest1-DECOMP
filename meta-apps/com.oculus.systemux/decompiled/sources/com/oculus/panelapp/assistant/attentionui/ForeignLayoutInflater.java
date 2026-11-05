package com.oculus.panelapp.assistant.attentionui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import com.oculus.panelapp.assistant.AssistantPanelApp;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.collections.IntIterator;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: ForeignLayoutInflater.kt */
@Metadata
@SuppressLint({"DiscouragedApi", "BadMethodUse-android.content.res.Resources.getIdentifier"})
/* loaded from: classes.dex */
public final class ForeignLayoutInflater {

    @NotNull
    public static final ForeignLayoutInflater INSTANCE = new ForeignLayoutInflater();

    @NotNull
    public static final String TAG = "ForeignLayoutInflater";

    private ForeignLayoutInflater() {
    }

    /* compiled from: ForeignLayoutInflater.kt */
    @Metadata
    public enum Package {
        ASSISTANT("com.oculus.assistant");


        @NotNull
        private final String value;

        Package(String str) {
            this.value = str;
        }

        @NotNull
        public final String getValue() {
            return this.value;
        }
    }

    @SuppressLint({"CatchGeneralException"})
    @Nullable
    public final View inflateLayout(@NotNull JSONObject layoutJson, @NotNull Package packageName, @NotNull AssistantPanelApp panelApp, @NotNull ViewGroup root, @NotNull final OnExpandedSectionClickListener onClickListener) {
        Intrinsics.checkNotNullParameter(layoutJson, "layoutJson");
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(root, "root");
        Intrinsics.checkNotNullParameter(onClickListener, "onClickListener");
        if (layoutJson.has(AttentionSystemContract.XmlLayout.LAYOUT_NAME)) {
            final String strOptString = layoutJson.optString(AttentionSystemContract.XmlLayout.LAYOUT_NAME);
            final Context contextCreateForeignContext = createForeignContext(packageName, panelApp);
            int identifier = contextCreateForeignContext.getResources().getIdentifier(strOptString, "layout", packageName.getValue());
            if (identifier == 0) {
                Log.e(TAG, "The foreign package did not return the required layout");
                return null;
            }
            try {
                View viewInflate = LayoutInflater.from(contextCreateForeignContext).inflate(identifier, root, false);
                Intrinsics.checkNotNull(viewInflate, "null cannot be cast to non-null type android.view.ViewGroup");
                ViewGroup viewGroup = (ViewGroup) viewInflate;
                bindViewWithData(layoutJson, viewGroup, contextCreateForeignContext, packageName);
                recursivelyRegisterForClickEvents(viewGroup, new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.attentionui.ForeignLayoutInflater.inflateLayout.1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) throws Resources.NotFoundException {
                        String viewId = contextCreateForeignContext.getResources().getResourceEntryName(view.getId());
                        OnExpandedSectionClickListener onExpandedSectionClickListener = onClickListener;
                        String layoutName = strOptString;
                        Intrinsics.checkNotNullExpressionValue(layoutName, "layoutName");
                        Intrinsics.checkNotNullExpressionValue(viewId, "viewId");
                        String simpleName = view.getClass().getSimpleName();
                        Intrinsics.checkNotNullExpressionValue(simpleName, "it.javaClass.simpleName");
                        onExpandedSectionClickListener.onViewClickListener(layoutName, viewId, simpleName);
                    }
                });
                return viewInflate;
            } catch (Exception e) {
                Log.e(TAG, "Error inflating " + strOptString, e);
            }
        }
        return null;
    }

    private final int getForeignContextThemeId(Context context, AssistantPanelApp assistantPanelApp) throws Resources.NotFoundException {
        return context.getResources().getIdentifier(assistantPanelApp.getContext().getResources().getResourceEntryName(assistantPanelApp.getThemeId()), AssistantComponentContract.Components.TextComponent.STYLE, context.getPackageName());
    }

    private final Context createForeignContext(Package r3, AssistantPanelApp assistantPanelApp) throws Resources.NotFoundException, PackageManager.NameNotFoundException {
        Context foreignContext = assistantPanelApp.getContext().createPackageContext(r3.getValue(), 3);
        Intrinsics.checkNotNullExpressionValue(foreignContext, "foreignContext");
        int foreignContextThemeId = getForeignContextThemeId(foreignContext, assistantPanelApp);
        if (foreignContextThemeId != 0) {
            foreignContext.setTheme(foreignContextThemeId);
        } else {
            Log.e(TAG, "Could not get the theme id, this will cause OCUI to not work properly");
        }
        return foreignContext;
    }

    private final void bind(JSONObject jSONObject, ViewGroup viewGroup, Context context, Package r11) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        String viewId = jSONObject.optString(AttentionSystemContract.XmlLayout.VIEW_ID, "");
        String methodName = jSONObject.optString(AttentionSystemContract.XmlLayout.METHOD_NAME, "");
        Object methodValue = getMethodValue(jSONObject, context);
        Intrinsics.checkNotNullExpressionValue(viewId, "viewId");
        if (viewId.length() == 0) {
            Intrinsics.checkNotNullExpressionValue(methodName, "methodName");
            if (methodName.length() == 0) {
                Log.e(TAG, "The binding json object is missing viewId: " + viewId + " or method_name: " + methodName);
                return;
            }
        }
        int identifier = context.getResources().getIdentifier(viewId, "id", r11.getValue());
        if (identifier == 0 || identifier < 0) {
            Log.e(TAG, "Binding viewId is invalid, make sure your devices has the required assistant build");
            return;
        }
        View child = viewGroup.findViewById(identifier);
        Intrinsics.checkNotNullExpressionValue(child, "child");
        Intrinsics.checkNotNullExpressionValue(methodName, "methodName");
        invokeMethod(child, methodName, methodValue);
    }

    private final Object getMethodValue(JSONObject jSONObject, Context context) {
        if (!jSONObject.has(AttentionSystemContract.XmlLayout.METHOD_VALUE)) {
            return null;
        }
        String strOptString = jSONObject.optString(AttentionSystemContract.XmlLayout.METHOD_VALUE);
        if (!jSONObject.has(AttentionSystemContract.XmlLayout.METHOD_VALUE_RESOURCE_TYPE)) {
            return strOptString;
        }
        return Integer.valueOf(context.getResources().getIdentifier(strOptString, jSONObject.optString(AttentionSystemContract.XmlLayout.METHOD_VALUE_RESOURCE_TYPE), context.getPackageName()));
    }

    private final void invokeMethod(final View view, final String str, Object obj) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        Class<?> cls;
        Method method;
        if (obj != null) {
            try {
                cls = obj.getClass();
            } catch (IllegalAccessException e) {
                Log.e(TAG, "Could not invoke method " + str + " for security reasons. ", e);
                return;
            } catch (IllegalArgumentException e2) {
                Log.e(TAG, "The argument " + obj + " passed to the method " + str + " is invalid.", e2);
                return;
            } catch (NoSuchMethodException e3) {
                Log.e(TAG, "Method " + str + " was not found: ", e3);
                return;
            } catch (SecurityException e4) {
                Log.e(TAG, "Could not invoke method " + str + " for security reasons. ", e4);
                return;
            }
        } else {
            cls = null;
        }
        if (Intrinsics.areEqual(cls, String.class)) {
            method = (Method) runByIgnoringException(new Function0<Method>() { // from class: com.oculus.panelapp.assistant.attentionui.ForeignLayoutInflater$invokeMethod$method$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(0);
                }

                @Override // kotlin.jvm.functions.Function0
                public final Method invoke() {
                    return view.getClass().getMethod(str, String.class);
                }
            });
            if (method == null) {
                method = view.getClass().getMethod(str, CharSequence.class);
            }
        } else if (obj != null) {
            method = view.getClass().getMethod(str, getPrimitiveType(obj));
        } else {
            method = view.getClass().getMethod(str, null);
        }
        method.invoke(view, obj);
    }

    @SuppressLint({"CatchGeneralException"})
    @Nullable
    public final <Type> Type runByIgnoringException(@NotNull Function0<? extends Type> code) {
        Intrinsics.checkNotNullParameter(code, "code");
        try {
            return code.invoke();
        } catch (Exception unused) {
            return null;
        }
    }

    private final void bindViewWithData(JSONObject jSONObject, ViewGroup viewGroup, Context context, Package r8) throws JSONException, IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray(AttentionSystemContract.XmlLayout.BINDINGS);
        if (jSONArrayOptJSONArray != null) {
            Iterator<Integer> it = RangesKt.until(0, jSONArrayOptJSONArray.length()).iterator();
            while (it.hasNext()) {
                JSONObject binding = jSONArrayOptJSONArray.getJSONObject(((IntIterator) it).nextInt());
                ForeignLayoutInflater foreignLayoutInflater = INSTANCE;
                Intrinsics.checkNotNullExpressionValue(binding, "binding");
                foreignLayoutInflater.bind(binding, viewGroup, context, r8);
            }
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x002b, code lost:
    
        if (r0.equals("Float") == false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0016, code lost:
    
        if (r0.equals("Double") == false) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Class<?> getPrimitiveType(java.lang.Object r3) {
        /*
            r2 = this;
            java.lang.Class r0 = r3.getClass()
            java.lang.String r0 = r0.getSimpleName()
            int r1 = r0.hashCode()
            switch(r1) {
                case -672261858: goto L31;
                case 67973692: goto L25;
                case 1729365000: goto L19;
                case 2052876273: goto L10;
                default: goto Lf;
            }
        Lf:
            goto L3d
        L10:
            java.lang.String r1 = "Double"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L2e
            goto L3d
        L19:
            java.lang.String r1 = "Boolean"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L22
            goto L3d
        L22:
            java.lang.Class r3 = java.lang.Boolean.TYPE
            goto L41
        L25:
            java.lang.String r1 = "Float"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L2e
            goto L3d
        L2e:
            java.lang.Class r3 = java.lang.Double.TYPE
            goto L41
        L31:
            java.lang.String r1 = "Integer"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L3a
            goto L3d
        L3a:
            java.lang.Class r3 = java.lang.Integer.TYPE
            goto L41
        L3d:
            java.lang.Class r3 = r3.getClass()
        L41:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.attentionui.ForeignLayoutInflater.getPrimitiveType(java.lang.Object):java.lang.Class");
    }

    private final void recursivelyRegisterForClickEvents(ViewGroup viewGroup, View.OnClickListener onClickListener) {
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = viewGroup.getChildAt(i);
            if (childAt != null) {
                if ((childAt instanceof ViewGroup ? (ViewGroup) childAt : null) != null) {
                    recursivelyRegisterForClickEvents((ViewGroup) childAt, onClickListener);
                } else if (childAt.isEnabled() && childAt.getId() != -1) {
                    childAt.setOnClickListener(onClickListener);
                }
            }
        }
    }
}

package androidx.appcompat.app;

import android.R;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.res.TypedArray;
import android.os.Build;
import android.util.AttributeSet;
import android.util.Log;
import android.view.InflateException;
import android.view.View;
import androidx.appcompat.view.ContextThemeWrapper;
import androidx.appcompat.widget.AppCompatAutoCompleteTextView;
import androidx.appcompat.widget.AppCompatButton;
import androidx.appcompat.widget.AppCompatCheckBox;
import androidx.appcompat.widget.AppCompatCheckedTextView;
import androidx.appcompat.widget.AppCompatEditText;
import androidx.appcompat.widget.AppCompatImageButton;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.appcompat.widget.AppCompatMultiAutoCompleteTextView;
import androidx.appcompat.widget.AppCompatRadioButton;
import androidx.appcompat.widget.AppCompatRatingBar;
import androidx.appcompat.widget.AppCompatSeekBar;
import androidx.appcompat.widget.AppCompatSpinner;
import androidx.appcompat.widget.AppCompatTextView;
import androidx.appcompat.widget.AppCompatToggleButton;
import androidx.appcompat.widget.TintContextWrapper;
import androidx.collection.SimpleArrayMap;
import androidx.core.view.ViewCompat;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public final class AppCompatViewInflater {
    private final Object[] mConstructorArgs = new Object[2];
    private static final Class<?>[] sConstructorSignature = {Context.class, AttributeSet.class};
    private static final int[] sOnClickAttrs = {R.attr.onClick};
    private static final String[] sClassPrefixList = {"android.widget.", "android.view.", "android.webkit."};
    private static final SimpleArrayMap<String, Constructor<? extends View>> sConstructorMap = new SimpleArrayMap<>();

    final View createView(View view, String str, Context context, AttributeSet attributeSet, boolean z, boolean z2, boolean z3, boolean z4) {
        Context context2;
        View appCompatTextView;
        context2 = (!z || view == null) ? context : view.getContext();
        TypedArray typedArrayObtainStyledAttributes = context2.obtainStyledAttributes(attributeSet, androidx.appcompat.R.styleable.View, 0, 0);
        int resourceId = z2 ? typedArrayObtainStyledAttributes.getResourceId(androidx.appcompat.R.styleable.View_android_theme, 0) : 0;
        if (resourceId == 0 && (resourceId = typedArrayObtainStyledAttributes.getResourceId(androidx.appcompat.R.styleable.View_theme, 0)) != 0) {
            Log.i("AppCompatViewInflater", "app:theme is now deprecated. Please move to using android:theme instead.");
        }
        typedArrayObtainStyledAttributes.recycle();
        if (resourceId != 0 && (!(context2 instanceof ContextThemeWrapper) || ((ContextThemeWrapper) context2).mThemeResource != resourceId)) {
            context2 = new ContextThemeWrapper(context2, resourceId);
        }
        if (z4) {
            context2 = TintContextWrapper.wrap(context2);
        }
        switch (str) {
            case "TextView":
                appCompatTextView = new AppCompatTextView(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "ImageView":
                appCompatTextView = new AppCompatImageView(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "Button":
                appCompatTextView = new AppCompatButton(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "EditText":
                appCompatTextView = new AppCompatEditText(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "Spinner":
                appCompatTextView = new AppCompatSpinner(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "ImageButton":
                appCompatTextView = new AppCompatImageButton(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "CheckBox":
                appCompatTextView = new AppCompatCheckBox(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "RadioButton":
                appCompatTextView = new AppCompatRadioButton(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "CheckedTextView":
                appCompatTextView = new AppCompatCheckedTextView(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "AutoCompleteTextView":
                appCompatTextView = new AppCompatAutoCompleteTextView(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "MultiAutoCompleteTextView":
                appCompatTextView = new AppCompatMultiAutoCompleteTextView(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "RatingBar":
                appCompatTextView = new AppCompatRatingBar(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "SeekBar":
                appCompatTextView = new AppCompatSeekBar(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            case "ToggleButton":
                appCompatTextView = new AppCompatToggleButton(context2, attributeSet);
                verifyNotNull(appCompatTextView, str);
                break;
            default:
                appCompatTextView = null;
                break;
        }
        if (appCompatTextView == null && context != context2) {
            appCompatTextView = createViewFromTag(context2, str, attributeSet);
        }
        if (appCompatTextView != null) {
            Context context3 = appCompatTextView.getContext();
            if ((context3 instanceof ContextWrapper) && (Build.VERSION.SDK_INT < 15 || ViewCompat.hasOnClickListeners(appCompatTextView))) {
                TypedArray typedArrayObtainStyledAttributes2 = context3.obtainStyledAttributes(attributeSet, sOnClickAttrs);
                String string = typedArrayObtainStyledAttributes2.getString(0);
                if (string != null) {
                    appCompatTextView.setOnClickListener(new DeclaredOnClickListener(appCompatTextView, string));
                }
                typedArrayObtainStyledAttributes2.recycle();
            }
        }
        return appCompatTextView;
    }

    private void verifyNotNull(View view, String str) {
        if (view != null) {
            return;
        }
        throw new IllegalStateException(getClass().getName() + " asked to inflate view for <" + str + ">, but returned null");
    }

    private View createViewFromTag(Context context, String str, AttributeSet attributeSet) {
        if (str.equals("view")) {
            str = attributeSet.getAttributeValue(null, "class");
        }
        try {
            this.mConstructorArgs[0] = context;
            this.mConstructorArgs[1] = attributeSet;
            if (-1 != str.indexOf(46)) {
                return createViewByPrefix(context, str, null);
            }
            for (int i = 0; i < sClassPrefixList.length; i++) {
                View viewCreateViewByPrefix = createViewByPrefix(context, str, sClassPrefixList[i]);
                if (viewCreateViewByPrefix != null) {
                    return viewCreateViewByPrefix;
                }
            }
            return null;
        } catch (Exception unused) {
            return null;
        } finally {
            Object[] objArr = this.mConstructorArgs;
            objArr[0] = null;
            objArr[1] = null;
        }
    }

    private View createViewByPrefix(Context context, String str, String str2) throws InflateException, NoSuchMethodException, SecurityException, ClassNotFoundException {
        String str3;
        Constructor<? extends View> constructor = sConstructorMap.get(str);
        if (constructor == null) {
            if (str2 != null) {
                try {
                    str3 = str2 + str;
                } catch (Exception unused) {
                    return null;
                }
            } else {
                str3 = str;
            }
            constructor = Class.forName(str3, false, context.getClassLoader()).asSubclass(View.class).getConstructor(sConstructorSignature);
            sConstructorMap.put(str, constructor);
        }
        constructor.setAccessible(true);
        return constructor.newInstance(this.mConstructorArgs);
    }

    static class DeclaredOnClickListener implements View.OnClickListener {
        private final View mHostView;
        private final String mMethodName;
        private Context mResolvedContext;
        private Method mResolvedMethod;

        public DeclaredOnClickListener(View view, String str) {
            this.mHostView = view;
            this.mMethodName = str;
        }

        @Override // android.view.View.OnClickListener
        public final void onClick(View view) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
            String str;
            Method method;
            if (this.mResolvedMethod == null) {
                Context context = this.mHostView.getContext();
                while (context != null) {
                    try {
                        if (!context.isRestricted() && (method = context.getClass().getMethod(this.mMethodName, View.class)) != null) {
                            this.mResolvedMethod = method;
                            this.mResolvedContext = context;
                        }
                    } catch (NoSuchMethodException unused) {
                    }
                    context = context instanceof ContextWrapper ? ((ContextWrapper) context).getBaseContext() : null;
                }
                int id = this.mHostView.getId();
                if (id == -1) {
                    str = "";
                } else {
                    str = " with id '" + this.mHostView.getContext().getResources().getResourceEntryName(id) + "'";
                }
                throw new IllegalStateException("Could not find method " + this.mMethodName + "(View) in a parent or ancestor Context for android:onClick attribute defined on view " + this.mHostView.getClass() + str);
            }
            try {
                this.mResolvedMethod.invoke(this.mResolvedContext, view);
            } catch (IllegalAccessException e) {
                throw new IllegalStateException("Could not execute non-public method for android:onClick", e);
            } catch (InvocationTargetException e2) {
                throw new IllegalStateException("Could not execute method for android:onClick", e2);
            }
        }
    }
}

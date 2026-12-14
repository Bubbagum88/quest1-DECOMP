package androidx.core.view;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.app.ActionBar;
import android.app.Dialog;
import android.content.DialogInterface;
import android.view.KeyEvent;
import android.view.View;
import android.view.Window;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public class KeyEventDispatcher {
    public static boolean sActionBarFieldsFetched;
    public static Method sActionBarOnMenuKeyMethod;
    public static boolean sDialogFieldsFetched;
    public static Field sDialogKeyListenerField;

    public interface Component {
        boolean superDispatchKeyEvent(KeyEvent keyEvent);
    }

    public static boolean dispatchKeyEvent(Component component, View view, Window.Callback callback, KeyEvent keyEvent) {
        if (component != null) {
            return component.superDispatchKeyEvent(keyEvent);
        }
        return false;
    }

    public static boolean actionBarOnMenuKeyEventPre28(ActionBar actionBar, KeyEvent keyEvent) {
        if (!sActionBarFieldsFetched) {
            try {
                sActionBarOnMenuKeyMethod = AnonymousClass001.A10(KeyEvent.class, actionBar.getClass(), "onMenuKeyEvent");
            } catch (NoSuchMethodException unused) {
            }
            sActionBarFieldsFetched = true;
        }
        Method method = sActionBarOnMenuKeyMethod;
        if (method != null) {
            try {
                return AnonymousClass003.A0z(AnonymousClass002.A0l(keyEvent, actionBar, method));
            } catch (IllegalAccessException | InvocationTargetException unused2) {
            }
        }
        return false;
    }

    public static DialogInterface.OnKeyListener getDialogKeyListenerPre28(Dialog dialog) {
        if (!sDialogFieldsFetched) {
            try {
                Field declaredField = Dialog.class.getDeclaredField("mOnKeyListener");
                sDialogKeyListenerField = declaredField;
                declaredField.setAccessible(true);
            } catch (NoSuchFieldException unused) {
            }
            sDialogFieldsFetched = true;
        }
        Field field = sDialogKeyListenerField;
        if (field == null) {
            return null;
        }
        try {
            return (DialogInterface.OnKeyListener) field.get(dialog);
        } catch (IllegalAccessException unused2) {
            return null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0022, code lost:
    
        if (actionBarOnMenuKeyEventPre28(r2, r6) != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean activitySuperDispatchKeyEventPre28(android.app.Activity r5, android.view.KeyEvent r6) {
        /*
            r5.onUserInteraction()
            android.view.Window r4 = r5.getWindow()
            r0 = 8
            boolean r0 = r4.hasFeature(r0)
            r3 = 1
            if (r0 == 0) goto L25
            android.app.ActionBar r2 = r5.getActionBar()
            int r1 = r6.getKeyCode()
            r0 = 82
            if (r1 != r0) goto L25
            if (r2 == 0) goto L25
            boolean r0 = actionBarOnMenuKeyEventPre28(r2, r6)
            if (r0 == 0) goto L25
        L24:
            return r3
        L25:
            boolean r0 = r4.superDispatchKeyEvent(r6)
            if (r0 != 0) goto L24
            android.view.View r0 = r4.getDecorView()
            if (r0 == 0) goto L3a
            android.view.KeyEvent$DispatcherState r0 = r0.getKeyDispatcherState()
        L35:
            boolean r3 = r6.dispatch(r5, r0, r5)
            return r3
        L3a:
            r0 = 0
            goto L35
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.view.KeyEventDispatcher.activitySuperDispatchKeyEventPre28(android.app.Activity, android.view.KeyEvent):boolean");
    }

    public static boolean dialogSuperDispatchKeyEventPre28(Dialog dialog, KeyEvent keyEvent) {
        DialogInterface.OnKeyListener dialogKeyListenerPre28 = getDialogKeyListenerPre28(dialog);
        if (dialogKeyListenerPre28 == null || !dialogKeyListenerPre28.onKey(dialog, keyEvent.getKeyCode(), keyEvent)) {
            Window window = dialog.getWindow();
            if (!window.superDispatchKeyEvent(keyEvent)) {
                View decorView = window.getDecorView();
                return keyEvent.dispatch(dialog, decorView != null ? decorView.getKeyDispatcherState() : null, dialog);
            }
        }
        return true;
    }

    public static boolean dispatchBeforeHierarchy(View view, KeyEvent keyEvent) {
        return false;
    }
}

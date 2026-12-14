package androidx.core.view;

import android.view.KeyEvent;
import androidx.annotation.RestrictTo;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

@RestrictTo
/* loaded from: classes.dex */
public class KeyEventDispatcher {
    public static boolean sActionBarFieldsFetched;
    public static Method sActionBarOnMenuKeyMethod;
    public static boolean sDialogFieldsFetched;
    public static Field sDialogKeyListenerField;

    public interface Component {
        boolean superDispatchKeyEvent(KeyEvent keyEvent);
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x007c, code lost:
    
        if (r0 == false) goto L23;
     */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00bd  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean dispatchKeyEvent(@androidx.annotation.NonNull androidx.core.view.KeyEventDispatcher.Component r7, @androidx.annotation.Nullable android.view.View r8, @androidx.annotation.Nullable android.view.Window.Callback r9, @androidx.annotation.NonNull android.view.KeyEvent r10) {
        /*
            r2 = 0
            if (r7 != 0) goto L4
            return r2
        L4:
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 28
            if (r1 < r0) goto Lf
            boolean r0 = r7.superDispatchKeyEvent(r10)
            return r0
        Lf:
            boolean r0 = r9 instanceof android.app.Activity
            if (r0 == 0) goto L7f
            android.app.Activity r9 = (android.app.Activity) r9
            r9.onUserInteraction()
            android.view.Window r6 = r9.getWindow()
            r0 = 8
            boolean r0 = r6.hasFeature(r0)
            r8 = 1
            if (r0 == 0) goto L5f
            android.app.ActionBar r7 = r9.getActionBar()
            int r1 = r10.getKeyCode()
            r0 = 82
            if (r1 != r0) goto L5f
            if (r7 == 0) goto L5f
            boolean r1 = androidx.core.view.KeyEventDispatcher.sActionBarFieldsFetched
            r0 = 0
            if (r1 != 0) goto L4c
            java.lang.Class r4 = r7.getClass()     // Catch: java.lang.NoSuchMethodException -> L4a
            java.lang.String r3 = "onMenuKeyEvent"
            java.lang.Class[] r2 = new java.lang.Class[r8]     // Catch: java.lang.NoSuchMethodException -> L4a
            java.lang.Class<android.view.KeyEvent> r1 = android.view.KeyEvent.class
            r2[r0] = r1     // Catch: java.lang.NoSuchMethodException -> L4a
            java.lang.reflect.Method r1 = r4.getMethod(r3, r2)     // Catch: java.lang.NoSuchMethodException -> L4a
            androidx.core.view.KeyEventDispatcher.sActionBarOnMenuKeyMethod = r1     // Catch: java.lang.NoSuchMethodException -> L4a
        L4a:
            androidx.core.view.KeyEventDispatcher.sActionBarFieldsFetched = r8
        L4c:
            java.lang.reflect.Method r2 = androidx.core.view.KeyEventDispatcher.sActionBarOnMenuKeyMethod
            if (r2 == 0) goto L7c
            java.lang.Object[] r1 = new java.lang.Object[r8]     // Catch: java.lang.Throwable -> L7c
            r1[r0] = r10     // Catch: java.lang.Throwable -> L7c
            java.lang.Object r1 = r2.invoke(r7, r1)     // Catch: java.lang.Throwable -> L7c
            java.lang.Boolean r1 = (java.lang.Boolean) r1     // Catch: java.lang.Throwable -> L7c
            boolean r0 = r1.booleanValue()     // Catch: java.lang.Throwable -> L7c
            goto L7c
        L5f:
            boolean r0 = r6.superDispatchKeyEvent(r10)
            if (r0 != 0) goto L7e
            android.view.View r1 = r6.getDecorView()
            boolean r0 = androidx.core.view.ViewCompat.dispatchUnhandledKeyEventBeforeCallback(r1, r10)
            if (r0 != 0) goto L7e
            if (r1 == 0) goto L7a
            android.view.KeyEvent$DispatcherState r0 = r1.getKeyDispatcherState()
        L75:
            boolean r8 = r10.dispatch(r9, r0, r9)
            return r8
        L7a:
            r0 = 0
            goto L75
        L7c:
            if (r0 == 0) goto L5f
        L7e:
            return r8
        L7f:
            boolean r0 = r9 instanceof android.app.Dialog
            if (r0 == 0) goto Ld4
            android.app.Dialog r9 = (android.app.Dialog) r9
            boolean r0 = androidx.core.view.KeyEventDispatcher.sDialogFieldsFetched
            if (r0 != 0) goto L99
            r2 = 1
            java.lang.Class<android.app.Dialog> r1 = android.app.Dialog.class
            java.lang.String r0 = "mOnKeyListener"
            java.lang.reflect.Field r0 = r1.getDeclaredField(r0)     // Catch: java.lang.NoSuchFieldException -> L97
            androidx.core.view.KeyEventDispatcher.sDialogKeyListenerField = r0     // Catch: java.lang.NoSuchFieldException -> L97
            r0.setAccessible(r2)     // Catch: java.lang.NoSuchFieldException -> L97
        L97:
            androidx.core.view.KeyEventDispatcher.sDialogFieldsFetched = r2
        L99:
            java.lang.reflect.Field r0 = androidx.core.view.KeyEventDispatcher.sDialogKeyListenerField
            if (r0 == 0) goto La4
            java.lang.Object r1 = r0.get(r9)     // Catch: java.lang.IllegalAccessException -> La4
            android.content.DialogInterface$OnKeyListener r1 = (android.content.DialogInterface.OnKeyListener) r1     // Catch: java.lang.IllegalAccessException -> La4
            goto La5
        La4:
            r1 = 0
        La5:
            r2 = 1
            if (r1 == 0) goto Lb3
            int r0 = r10.getKeyCode()
            boolean r0 = r1.onKey(r9, r0, r10)
            if (r0 == 0) goto Lb3
        Lb2:
            return r2
        Lb3:
            android.view.Window r1 = r9.getWindow()
            boolean r0 = r1.superDispatchKeyEvent(r10)
            if (r0 != 0) goto Lb2
            android.view.View r1 = r1.getDecorView()
            boolean r0 = androidx.core.view.ViewCompat.dispatchUnhandledKeyEventBeforeCallback(r1, r10)
            if (r0 != 0) goto Lb2
            if (r1 == 0) goto Ld2
            android.view.KeyEvent$DispatcherState r0 = r1.getKeyDispatcherState()
        Lcd:
            boolean r2 = r10.dispatch(r9, r0, r9)
            return r2
        Ld2:
            r0 = 0
            goto Lcd
        Ld4:
            if (r8 == 0) goto Ldc
            boolean r0 = androidx.core.view.ViewCompat.dispatchUnhandledKeyEventBeforeCallback(r8, r10)
            if (r0 != 0) goto Le2
        Ldc:
            boolean r0 = r7.superDispatchKeyEvent(r10)
            if (r0 == 0) goto Le3
        Le2:
            r2 = 1
        Le3:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.view.KeyEventDispatcher.dispatchKeyEvent(androidx.core.view.KeyEventDispatcher$Component, android.view.View, android.view.Window$Callback, android.view.KeyEvent):boolean");
    }
}

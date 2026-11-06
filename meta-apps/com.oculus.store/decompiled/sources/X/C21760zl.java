package X;

import android.graphics.Rect;
import android.view.ActionMode;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.webkit.ValueCallback;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0zl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21760zl extends ActionMode.Callback2 {
    public final /* synthetic */ ActionMode.Callback A00;
    public final /* synthetic */ C21390yz A01;

    public C21760zl(ActionMode.Callback callback, C21390yz c21390yz) {
        this.A00 = callback;
        this.A01 = c21390yz;
    }

    @Override // android.view.ActionMode.Callback
    public final boolean onActionItemClicked(final ActionMode actionMode, final MenuItem menuItem) {
        final WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        this.A01.evaluateJavascript("(function(){return {selection: window.getSelection().toString()} })()", new ValueCallback<String>() { // from class: X.0zk
            @Override // android.webkit.ValueCallback
            public final /* bridge */ /* synthetic */ void onReceiveValue(String str) throws JSONException {
                String string;
                String str2 = str;
                C21390yz c21390yz = this.A01;
                Map<String, String> map = c21390yz.A0A.get(menuItem.getItemId());
                WritableMap writableMap = writableNativeMapA0Q;
                writableMap.putString("label", AnonymousClass001.A0g("label", map));
                writableMap.putString("key", AnonymousClass001.A0g("key", map));
                try {
                    string = new JSONObject(str2).getString("selection");
                } catch (JSONException unused) {
                    string = "";
                }
                writableMap.putString("selectedText", string);
                c21390yz.A01(c21390yz, new C421820j(writableMap, AbstractC20860xg.A00(c21390yz)));
                actionMode.finish();
            }
        });
        return true;
    }

    @Override // android.view.ActionMode.Callback
    public final boolean onCreateActionMode(ActionMode actionMode, Menu menu) {
        int i = 0;
        while (true) {
            C21390yz c21390yz = this.A01;
            if (i >= c21390yz.A0A.size()) {
                return true;
            }
            menu.add(0, i, i, c21390yz.A0A.get(i).get("label"));
            i++;
        }
    }

    @Override // android.view.ActionMode.Callback
    public final void onDestroyActionMode(ActionMode actionMode) {
    }

    @Override // android.view.ActionMode.Callback2
    public final void onGetContentRect(ActionMode actionMode, View view, Rect rect) {
        ActionMode.Callback callback = this.A00;
        if (callback instanceof ActionMode.Callback2) {
            ((ActionMode.Callback2) callback).onGetContentRect(actionMode, view, rect);
        } else {
            super.onGetContentRect(actionMode, view, rect);
        }
    }

    @Override // android.view.ActionMode.Callback
    public final boolean onPrepareActionMode(ActionMode actionMode, Menu menu) {
        return false;
    }
}

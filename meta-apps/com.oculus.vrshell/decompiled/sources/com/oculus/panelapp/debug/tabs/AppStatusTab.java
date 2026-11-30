package com.oculus.panelapp.debug.tabs;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.ScrollView;
import android.widget.TextView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.IShellToPanelCommandHandler;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import java.util.ArrayList;
import java.util.InputMismatchException;
import java.util.List;
import java.util.Scanner;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class AppStatusTab extends ScrollView implements DebugTabHost.DebugTab, IShellToPanelCommandHandler {
    private static final String TAG = LoggingUtil.tag(AppStatusTab.class);
    private ShellDebugPanelApp mPanelApp;
    private ViewGroup mTaskItemHost;

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public AppStatusTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTaskItemHost = null;
        this.mPanelApp = null;
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        debugTabHost.addTab("appstatus", "App Status", R.id.debug_tab_app_status);
        this.mTaskItemHost = (ViewGroup) findViewById(R.id.list_item_host);
        this.mPanelApp = shellDebugPanelApp;
        shellDebugPanelApp.registerCommandHandler(this);
    }

    @Override // com.oculus.panelapp.debug.IShellToPanelCommandHandler
    public final void handleGenericMessage(String str) throws JSONException {
        Scanner scanner = new Scanner(str);
        try {
            String next = scanner.next();
            char c = 65535;
            if (next.hashCode() == 1499355507 && next.equals("appStatus")) {
                c = 0;
            }
            if (c != 0) {
                return;
            }
            String strNextLine = scanner.nextLine();
            ArrayList arrayList = new ArrayList();
            JSONArray jSONArray = new JSONObject(strNextLine).getJSONArray("appState");
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i);
                JSONArray jSONArray2 = jSONObject.getJSONArray("panels");
                for (int i2 = 0; i2 < jSONArray2.length(); i2++) {
                    JSONObject jSONObject2 = jSONArray2.getJSONObject(i2);
                    if (jSONObject2.getString("state").equals("Background")) {
                        arrayList.add(new Pair<>(Integer.valueOf(jSONObject2.getInt("panelId")), jSONObject.getString("name")));
                    }
                }
            }
            updateTaskManager(arrayList);
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid IPC response.", e);
        } catch (JSONException e2) {
            Log.e(TAG, "Invalid JSON Parsing.", e2);
        }
    }

    private void updateTaskManager(List<Pair<Integer, String>> list) {
        this.mTaskItemHost.removeAllViews();
        for (int i = 0; i < list.size(); i++) {
            final Pair<Integer, String> pair = list.get(i);
            View viewInflate = inflate(getContext(), R.layout.task_manager_item, null);
            TextView textView = (TextView) viewInflate.findViewById(R.id.task_name);
            Button button = (Button) viewInflate.findViewById(R.id.left_monitor);
            Button button2 = (Button) viewInflate.findViewById(R.id.center_monitor);
            Button button3 = (Button) viewInflate.findViewById(R.id.right_monitor);
            textView.setText((CharSequence) pair.second);
            button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.tabs.-$$Lambda$AppStatusTab$lyPzXA5ZmEikdF1IYJhafrMpN1s
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$updateTaskManager$0$AppStatusTab(pair, view);
                }
            });
            button2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.tabs.-$$Lambda$AppStatusTab$XWZ7niwBu0UvHuMhbero3OdqT9U
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$updateTaskManager$1$AppStatusTab(pair, view);
                }
            });
            button3.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.tabs.-$$Lambda$AppStatusTab$HP8AYt8nK_Wua21T8jq6hhME0A0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$updateTaskManager$2$AppStatusTab(pair, view);
                }
            });
            this.mTaskItemHost.addView(viewInflate);
        }
        invalidate();
    }

    public /* synthetic */ void lambda$updateTaskManager$0$AppStatusTab(Pair pair, View view) {
        this.mPanelApp.getCommandChannel().sendCommand("shellDebug showInMonitor " + pair.first + " 0");
    }

    public /* synthetic */ void lambda$updateTaskManager$1$AppStatusTab(Pair pair, View view) {
        this.mPanelApp.getCommandChannel().sendCommand("shellDebug showInMonitor " + pair.first + " 1");
    }

    public /* synthetic */ void lambda$updateTaskManager$2$AppStatusTab(Pair pair, View view) {
        this.mPanelApp.getCommandChannel().sendCommand("shellDebug showInMonitor " + pair.first + " 2");
    }
}

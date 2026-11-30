package com.oculus.panelapp.debug.testactions.vrcast;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import android.widget.ProgressBar;
import android.widget.RelativeLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;

/* loaded from: classes.dex */
public class VrCastActions extends RelativeLayout implements DebugTabHost.DebugTabView {
    private static final String TAG = "VrCastActions";
    VrCastManager mCastManager;

    public VrCastActions(Context context) {
        this(context, null);
    }

    public VrCastActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // android.view.ViewGroup, android.view.View
    protected void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        Log.d(TAG, "onDetachedFromWindow() called: Unbind VrCastService");
        this.mCastManager.mCastController.unbindVrCastService();
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(ShellDebugPanelApp shellDebugPanelApp) {
        if (!getContext().getPackageManager().hasSystemFeature("oculus.hardware.standalone_vr")) {
            Log.d(TAG, "Only standalone device supports VrCast.");
            return;
        }
        setVisibility(0);
        ((Button) findViewById(R.id.vrcast_start_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastActions.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VrCastActions.access$000(VrCastActions.this.getContext(), null);
            }
        });
        ((Button) findViewById(R.id.vrcast_refresh_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastActions.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VrCastActions.this.mCastManager.mCastController.startDiscovery();
            }
        });
        ((Button) findViewById(R.id.vrcast_teardown_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastActions.3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VrCastActions.this.mCastManager.mCastController.stopDiscovery();
            }
        });
        final VrCastViewerPickerEditText vrCastViewerPickerEditText = (VrCastViewerPickerEditText) findViewById(R.id.vrcast_allowed_answerer_text);
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.vrcast_allowed_answerer_suggestions);
        ProgressBar progressBar = (ProgressBar) findViewById(R.id.vrcast_allowed_answerer_progress);
        vrCastViewerPickerEditText.mPanelApp = shellDebugPanelApp;
        vrCastViewerPickerEditText.addTextChangedListener(vrCastViewerPickerEditText);
        vrCastViewerPickerEditText.mProgressBar = progressBar;
        vrCastViewerPickerEditText.mProgressBar.setVisibility(4);
        recyclerView.setAdapter(vrCastViewerPickerEditText.mAdapter);
        vrCastViewerPickerEditText.getContext();
        recyclerView.setLayoutManager(new LinearLayoutManager(0, false));
        ((Button) findViewById(R.id.vrcast_start_to_viewer_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastActions.4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VrCastActions.access$000(VrCastActions.this.getContext(), vrCastViewerPickerEditText.getAllowedAnswerer());
            }
        });
        this.mCastManager = new VrCastManager(getContext());
        VrCastDevicesAdapter vrCastDevicesAdapter = new VrCastDevicesAdapter(getContext());
        VrCastManager vrCastManager = this.mCastManager;
        vrCastDevicesAdapter.mCastController = vrCastManager;
        vrCastManager.mDeviceAdapter = vrCastDevicesAdapter;
        getContext();
        this.mCastManager.mConnectView = new VrCastConnectView(this.mCastManager, findViewById(R.id.vrcast_connect_view));
        RecyclerView recyclerView2 = (RecyclerView) findViewById(R.id.vrcast_list);
        recyclerView2.setLayoutManager(new LinearLayoutManager(getContext()));
        recyclerView2.setAdapter(vrCastDevicesAdapter);
    }

    static /* synthetic */ void access$000(Context context, String str) {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", "com.oculus.horizon.service_media.OVRMediaService"));
        intent.putExtra("message_type", "com.oculus.horizon.START_LOCAL_STREAM");
        intent.putExtra("cast_option_www", true);
        if (str != null) {
            intent.putExtra("cast_option_www_allowed_answerer", str);
        }
        context.startService(intent);
    }
}

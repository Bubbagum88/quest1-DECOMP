package com.oculus.panelapp.debug.testactions;

import android.content.Context;
import android.os.ParcelFileDescriptor;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import android.widget.LinearLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.VrsRewindService;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import java.io.IOException;

/* loaded from: classes.dex */
public final class VrsRewindServiceActions extends LinearLayout implements DebugTabHost.DebugTabView {
    private static final String TAG = LoggingUtil.tag(VrsRewindServiceActions.class);
    private Context mContext;
    private ShellDebugPanelApp mPanelApp;

    public VrsRewindServiceActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(ShellDebugPanelApp shellDebugPanelApp) {
        this.mPanelApp = shellDebugPanelApp;
        ((Button) findViewById(R.id.connect_vrs_rewind_service)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$VrsRewindServiceActions$G2GPCmSD5whLA7pD9RNxD5j78Tw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws IOException {
                VrsRewindServiceActions.lambda$initialize$0(view);
            }
        });
    }

    static /* synthetic */ void lambda$initialize$0(View view) throws IOException {
        try {
            ParcelFileDescriptor recordedData = new VrsRewindService().getRecordedData();
            Log.d(TAG, "VRS Rewind Stream Size " + recordedData.getStatSize());
            recordedData.close();
        } catch (Exception e) {
            Log.d(TAG, "Failed to retrieve VRS Rewind Stream.", e);
        }
    }
}

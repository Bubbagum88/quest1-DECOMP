package com.oculus.panelapp.debug.testactions.vrcast;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.TextView;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.panelapp.debug.R;
import com.oculus.vrcast.VrCastController;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
final class VrCastDevicesAdapter extends RecyclerView.Adapter<VrCastViewHolder> {
    VrCastManager mCastController;
    private final Context mContext;
    List<VrCastController.VrShellCastDevice> mList = new ArrayList();

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final /* bridge */ /* synthetic */ void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        VrCastViewHolder vrCastViewHolder = (VrCastViewHolder) viewHolder;
        vrCastViewHolder.mDevice = this.mList.get(i);
        vrCastViewHolder.mText.setText(vrCastViewHolder.mDevice.name);
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[vrCastViewHolder.mDevice.state.ordinal()];
        if (i2 == 1) {
            vrCastViewHolder.mButton.setEnabled(true);
            vrCastViewHolder.mButton.setText("Connect");
            return;
        }
        if (i2 == 2) {
            vrCastViewHolder.mButton.setEnabled(true);
            vrCastViewHolder.mButton.setText("Stop casting");
            return;
        }
        if (i2 == 3) {
            vrCastViewHolder.mButton.setEnabled(false);
            vrCastViewHolder.mButton.setText("Connecting to peer");
        } else if (i2 == 4) {
            vrCastViewHolder.mButton.setEnabled(false);
            vrCastViewHolder.mButton.setText("Starting session");
        } else {
            if (i2 != 5) {
                return;
            }
            vrCastViewHolder.mButton.setEnabled(false);
            vrCastViewHolder.mButton.setText("Disconnecting");
        }
    }

    public VrCastDevicesAdapter(Context context) {
        this.mContext = context;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final int getItemCount() {
        return this.mList.size();
    }

    class VrCastViewHolder extends RecyclerView.ViewHolder implements View.OnClickListener {
        final Button mButton;
        VrCastController.VrShellCastDevice mDevice;
        final TextView mText;

        public VrCastViewHolder(View view) {
            super(view);
            this.mText = (TextView) view.findViewById(R.id.vrcast_item_text);
            this.mButton = (Button) view.findViewById(R.id.vrcast_item_button);
            this.mButton.setOnClickListener(this);
        }

        @Override // android.view.View.OnClickListener
        public final void onClick(View view) {
            if (this.mDevice == null) {
                return;
            }
            int i = AnonymousClass1.$SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[this.mDevice.state.ordinal()];
            if (i != 1) {
                if (i != 2) {
                    return;
                }
                VrCastDevicesAdapter.this.mCastController.stopCast(this.mDevice);
            } else {
                VrCastDevicesAdapter.this.mCastController.mCastController.startCast(this.mDevice.id);
            }
        }
    }

    /* renamed from: com.oculus.panelapp.debug.testactions.vrcast.VrCastDevicesAdapter$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State = new int[VrCastController.VrShellCastDevice.State.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.FOUND.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CASTING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CONNECTING_TO_PEER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.STARTING_SESSION.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.DISCONNECTING.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public final /* bridge */ /* synthetic */ RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new VrCastViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.testactions_vr_cast_item, viewGroup, false));
    }
}

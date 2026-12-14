package com.oculus.vrshell.desktop;

import android.content.Context;
import android.hardware.display.DisplayManager;
import android.util.Log;
import android.view.Display;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DisplayHandler implements DisplayManager.DisplayListener {
    private final Context mContext;
    final Display mDisplay;
    private final PanelApp mPanelApp;

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayAdded(int i) {
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayRemoved(int i) {
    }

    public DisplayHandler(Context context, PanelApp panelApp, int i) {
        Display display;
        this.mContext = context;
        this.mPanelApp = panelApp;
        DisplayManager displayManager = (DisplayManager) Assertions.assertNotNull((DisplayManager) this.mContext.getSystemService("display"));
        Display[] displays = displayManager.getDisplays();
        int length = displays.length;
        int i2 = 0;
        while (true) {
            if (i2 >= length) {
                display = null;
                break;
            }
            display = displays[i2];
            if (display.getDisplayId() == i) {
                break;
            } else {
                i2++;
            }
        }
        if (display == null) {
            throw new RuntimeException("No display found for the given ID: ".concat(String.valueOf(i)));
        }
        this.mDisplay = display;
        Log.d("VrDesktopPanelApp-DisplayHandler", "Registering display listener. DisplayId:" + this.mDisplay.getDisplayId());
        displayManager.registerDisplayListener(this, null);
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayChanged(int i) {
        if (i != this.mDisplay.getDisplayId()) {
            return;
        }
        Log.d("VrDesktopPanelApp-DisplayHandler", "Display changed for DisplayId:" + this.mDisplay.getDisplayId());
        final PanelApp panelApp = this.mPanelApp;
        panelApp.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.PanelApp.7
            static final /* synthetic */ boolean $assertionsDisabled = false;

            AnonymousClass7() {
            }

            /* JADX WARN: Removed duplicated region for block: B:16:0x008e  */
            /* JADX WARN: Removed duplicated region for block: B:19:0x00ca  */
            /* JADX WARN: Removed duplicated region for block: B:21:? A[RETURN, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:22:0x0091  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 219
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.desktop.PanelApp.AnonymousClass7.run():void");
            }
        });
    }
}

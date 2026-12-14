package com.oculus.vrruntimeservice;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.util.Log;
import com.oculus.vrapi.ContextHelper;

/* loaded from: classes.dex */
class FaceEyeTrackingReceiver extends BroadcastReceiver {
    private static final String FACE_EYE_TRACKING_COMMAND = "com.oculus.vrruntimeservice.FACE_EYE_TRACKING_COMMAND";
    private static final String FACE_EYE_TRACKING_COMMAND_ACTION = "com.oculus.vrruntimeservice.FACE_EYE_TRACKING_COMMAND.ACTION";
    private static final String FACE_EYE_TRACKING_COMMAND_EXTRA = "com.oculus.vrruntimeservice.FACE_EYE_TRACKING_COMMAND.EXTRA";
    private static final String FACE_EYE_TRACKING_COMMAND_PERMISSION = "com.oculus.vrruntimeservice.SEND_FACE_EYE_TRACKING_COMMAND";
    private static final String FACE_EYE_TRACKING_COMMAND_TYPE = "com.oculus.vrruntimeservice.FACE_EYE_TRACKING_COMMAND.TYPE";
    private static final String TAG = "FaceEyeTrackingReceiver";
    private static IntentFilter filter = null;
    private static FaceEyeTrackingReceiver receiver = null;

    private static native void faceEyeTrackingCommandReceived(int i, int i2, String str);

    FaceEyeTrackingReceiver() {
    }

    private static void startReceiver(Context context) {
        synchronized (FaceEyeTrackingReceiver.class) {
            if (filter == null) {
                filter = new IntentFilter();
                filter.addAction(FACE_EYE_TRACKING_COMMAND);
            }
            if (receiver == null) {
                receiver = new FaceEyeTrackingReceiver();
                ContextHelper.registerReceiverAsAllUsers(context, receiver, filter, FACE_EYE_TRACKING_COMMAND_PERMISSION);
            }
        }
    }

    private static void stopReceiver(Context context) {
        synchronized (FaceEyeTrackingReceiver.class) {
            if (receiver != null) {
                context.unregisterReceiver(receiver);
                receiver = null;
            }
        }
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String str;
        boolean valid = false;
        Bundle extras = intent.getExtras();
        if (extras != null) {
            Object commandTypeParam = extras.get(FACE_EYE_TRACKING_COMMAND_TYPE);
            Object commandActionParam = extras.get(FACE_EYE_TRACKING_COMMAND_ACTION);
            Object commandExtraParam = extras.get(FACE_EYE_TRACKING_COMMAND_EXTRA);
            if ((commandTypeParam instanceof Integer) && (commandActionParam instanceof Integer)) {
                int commandType = ((Integer) commandTypeParam).intValue();
                int commandAction = ((Integer) commandActionParam).intValue();
                String commandExtra = commandExtraParam instanceof String ? (String) commandExtraParam : null;
                faceEyeTrackingCommandReceived(commandType, commandAction, commandExtra);
                valid = true;
                StringBuilder sb = new StringBuilder();
                sb.append("Received intent com.oculus.vrruntimeservice.FACE_EYE_TRACKING_COMMAND with type ");
                sb.append(Integer.toString(commandType));
                sb.append(", value ");
                sb.append(Integer.toString(commandAction));
                sb.append(" and ");
                if (commandExtra != null) {
                    str = "extra \"" + commandExtra + "\"";
                } else {
                    str = "no extra";
                }
                sb.append(str);
                Log.i(TAG, sb.toString());
            }
        }
        if (!valid) {
            Log.i(TAG, "Recieved invalid intentcom.oculus.vrruntimeservice.FACE_EYE_TRACKING_COMMAND");
        }
    }
}

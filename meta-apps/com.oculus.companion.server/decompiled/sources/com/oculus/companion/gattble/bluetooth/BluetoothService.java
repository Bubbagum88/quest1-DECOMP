package com.oculus.companion.gattble.bluetooth;

import android.app.Notification;
import android.app.NotificationManager;
import android.bluetooth.BluetoothAdapter;
import android.bluetooth.BluetoothDevice;
import android.bluetooth.BluetoothGatt;
import android.bluetooth.BluetoothGattCallback;
import android.bluetooth.BluetoothGattCharacteristic;
import android.bluetooth.BluetoothGattDescriptor;
import android.bluetooth.BluetoothGattService;
import android.bluetooth.BluetoothManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.util.Log;
import com.oculus.companion.gattble.phonenotifications.NotificationPlatform;
import com.oculus.companion.gattble.phonenotifications.NotificationServiceHandler;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.R;
import com.oculus.companion.server.SecureStorage;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.LinkedBlockingQueue;
import oculus.internal.NotificationChannelCompat;

/* loaded from: classes.dex */
public class BluetoothService implements BluetoothServiceDelegate {
    private static final String TAG = "BluetoothService";
    private BluetoothAdapter mBluetoothAdapter;
    private BluetoothGatt mBluetoothGatt;
    private final Context mContext;
    private String mDeviceAddress;
    private Protocol.PhoneNotificationConnectionStatus mPhoneNotificationConnectionStatus;
    private SecureStorage mSecureStorage;
    private List<BroadcastReceiver> mReceivers = new ArrayList();
    private final Map<UUID, BluetoothServiceHandler> mServiceHandlers = new HashMap();
    private volatile int mMTU = 512;
    private final BlockingQueue<BluetoothGattOperation> mBluetoothGattOperations = new LinkedBlockingQueue();
    private BluetoothGattOperationThread mBluetoothGattOperationThread = new BluetoothGattOperationThread();
    private final BluetoothGattCallback mGattCallback = new BluetoothGattCallback() { // from class: com.oculus.companion.gattble.bluetooth.BluetoothService.1
        @Override // android.bluetooth.BluetoothGattCallback
        public void onConnectionStateChange(BluetoothGatt bluetoothGatt, int i, int i2) {
            BluetoothDevice remoteDevice = BluetoothService.this.mBluetoothAdapter.getRemoteDevice(BluetoothService.this.mDeviceAddress);
            boolean isDeviceForPhoneNotifications = BluetoothService.this.isDeviceForPhoneNotifications(remoteDevice);
            if (i != 0) {
                Log.e(BluetoothService.TAG, "onConnectionStateChange status is not GATT_SUCCESS, it is: " + i);
                if (isDeviceForPhoneNotifications) {
                    BluetoothService.this.mPhoneNotificationConnectionStatus = Protocol.PhoneNotificationConnectionStatus.PHONE_DISCONNECTED_BOND_FAILED;
                }
                BluetoothService.this.disconnect();
            }
            if (i2 == 0) {
                Log.d(BluetoothService.TAG, "onConnectionStateChange: Disconnected");
                bluetoothGatt.close();
                return;
            }
            if (i2 == 1) {
                Log.d(BluetoothService.TAG, "onConnectionStateChange: Connecting");
                return;
            }
            if (i2 != 2) {
                if (i2 != 3) {
                    Log.e(BluetoothService.TAG, "Unrecognized new connection state: " + i2);
                    BluetoothService.this.disconnect();
                    return;
                }
                Log.d(BluetoothService.TAG, "onConnectionStateChange: Disconnecting");
                return;
            }
            Log.d(BluetoothService.TAG, "onConnectionStateChange: Connected");
            if (isDeviceForPhoneNotifications) {
                BluetoothService.this.mPhoneNotificationConnectionStatus = Protocol.PhoneNotificationConnectionStatus.PHONE_CONNECTED;
            }
            BluetoothService.this.addBluetoothGattOperation(new BluetoothGattMtuRequestOperation(512));
            int bondState = remoteDevice.getBondState();
            if (bondState != 10) {
                if (bondState == 12) {
                    Log.i(BluetoothService.TAG, "devices already bonded, discovering services");
                    BluetoothService.this.addBluetoothGattOperation(new BluetoothGattServiceDiscoveryOperation());
                    return;
                }
                return;
            }
            Log.i(BluetoothService.TAG, "BOND_NONE, initiating bond with device: " + remoteDevice.getAddress());
            remoteDevice.createBond(2);
            BluetoothService.this.addBondBroadcastReceiver();
        }

        @Override // android.bluetooth.BluetoothGattCallback
        public void onServicesDiscovered(BluetoothGatt bluetoothGatt, int i) {
            BluetoothService.this.mBluetoothGattOperationThread.next();
            Log.i(BluetoothService.TAG, String.format("onServicesDiscovered() device=%s, status=%d", bluetoothGatt.getDevice().getAddress(), Integer.valueOf(i)));
            if (i != 0) {
                Log.e(BluetoothService.TAG, "onServicesDiscovered failed; status: " + i);
                return;
            }
            BluetoothService.this.prepareServiceHandlers(bluetoothGatt);
            BluetoothService bluetoothService = BluetoothService.this;
            if (bluetoothService.isDeviceForPhoneNotifications(bluetoothService.mBluetoothAdapter.getRemoteDevice(BluetoothService.this.mDeviceAddress))) {
                BluetoothService.this.mPhoneNotificationConnectionStatus = Protocol.PhoneNotificationConnectionStatus.PHONE_CONNECTED;
            }
        }

        @Override // android.bluetooth.BluetoothGattCallback
        public void onCharacteristicRead(BluetoothGatt bluetoothGatt, BluetoothGattCharacteristic bluetoothGattCharacteristic, int i) {
            BluetoothService.this.mBluetoothGattOperationThread.next();
            BluetoothServiceHandler serviceHandler = BluetoothService.this.getServiceHandler(bluetoothGattCharacteristic);
            if (serviceHandler != null) {
                serviceHandler.onCharacteristicRead(bluetoothGattCharacteristic, i);
            }
        }

        @Override // android.bluetooth.BluetoothGattCallback
        public void onCharacteristicWrite(BluetoothGatt bluetoothGatt, BluetoothGattCharacteristic bluetoothGattCharacteristic, int i) {
            BluetoothService.this.mBluetoothGattOperationThread.next();
            BluetoothServiceHandler serviceHandler = BluetoothService.this.getServiceHandler(bluetoothGattCharacteristic);
            if (serviceHandler != null) {
                serviceHandler.onCharacteristicWrite(bluetoothGattCharacteristic, i);
            }
        }

        @Override // android.bluetooth.BluetoothGattCallback
        public void onCharacteristicChanged(BluetoothGatt bluetoothGatt, BluetoothGattCharacteristic bluetoothGattCharacteristic) {
            BluetoothServiceHandler serviceHandler = BluetoothService.this.getServiceHandler(bluetoothGattCharacteristic);
            if (serviceHandler == null) {
                Log.d(BluetoothService.TAG, "ServiceHandler for characteristic: " + bluetoothGattCharacteristic.toString() + " is null");
                return;
            }
            serviceHandler.onCharacteristicChanged(bluetoothGattCharacteristic);
        }

        @Override // android.bluetooth.BluetoothGattCallback
        public void onDescriptorRead(BluetoothGatt bluetoothGatt, BluetoothGattDescriptor bluetoothGattDescriptor, int i) {
            BluetoothService.this.mBluetoothGattOperationThread.next();
            BluetoothServiceHandler serviceHandler = BluetoothService.this.getServiceHandler(bluetoothGattDescriptor);
            if (serviceHandler != null) {
                serviceHandler.onDescriptorRead(bluetoothGattDescriptor, i);
            }
        }

        @Override // android.bluetooth.BluetoothGattCallback
        public void onDescriptorWrite(BluetoothGatt bluetoothGatt, BluetoothGattDescriptor bluetoothGattDescriptor, int i) {
            BluetoothService.this.mBluetoothGattOperationThread.next();
            BluetoothServiceHandler serviceHandler = BluetoothService.this.getServiceHandler(bluetoothGattDescriptor);
            if (serviceHandler != null) {
                serviceHandler.onDescriptorWrite(bluetoothGattDescriptor, i);
            }
        }

        @Override // android.bluetooth.BluetoothGattCallback
        public void onMtuChanged(BluetoothGatt bluetoothGatt, int i, int i2) {
            BluetoothService.this.mBluetoothGattOperationThread.next();
            Log.v(BluetoothService.TAG, "onMtuChanged() mtu=" + i + " status=" + i2);
            BluetoothService.this.mMTU = i;
        }
    };
    private BroadcastReceiver bondBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.companion.gattble.bluetooth.BluetoothService.4
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            char c;
            String action = intent.getAction();
            int hashCode = action.hashCode();
            if (hashCode != -223687943) {
                if (hashCode == 2116862345 && action.equals("android.bluetooth.device.action.BOND_STATE_CHANGED")) {
                    c = 0;
                }
                c = 65535;
            } else {
                if (action.equals("android.bluetooth.device.action.PAIRING_REQUEST")) {
                    c = 1;
                }
                c = 65535;
            }
            if (c != 0) {
                if (c != 1) {
                    Log.e(BluetoothService.TAG, "Unhandled action: " + action);
                    return;
                }
                BluetoothService.this.handleActionPairingRequest(intent);
                return;
            }
            BluetoothDevice bluetoothDevice = (BluetoothDevice) intent.getParcelableExtra("android.bluetooth.device.extra.DEVICE");
            boolean isDeviceForPhoneNotifications = BluetoothService.this.isDeviceForPhoneNotifications(bluetoothDevice);
            switch (bluetoothDevice.getBondState()) {
                case Protocol.HmdVersionResponse.MANUFACTURER_FIELD_NUMBER /* 10 */:
                    if (isDeviceForPhoneNotifications) {
                        Log.e(BluetoothService.TAG, "Failed to bond to phone notifications.");
                        BluetoothService.this.mPhoneNotificationConnectionStatus = Protocol.PhoneNotificationConnectionStatus.PHONE_DISCONNECTED_BOND_FAILED;
                        break;
                    }
                    break;
                case 11:
                    if (isDeviceForPhoneNotifications) {
                        Log.i(BluetoothService.TAG, "Bonded to phone notifications.");
                        BluetoothService.this.mPhoneNotificationConnectionStatus = Protocol.PhoneNotificationConnectionStatus.PHONE_DISCONNECTED_OKAY;
                        break;
                    }
                    break;
                case 12:
                    if (isDeviceForPhoneNotifications) {
                        Log.i(BluetoothService.TAG, "Bonded to phone notifications.");
                        BluetoothService.this.mPhoneNotificationConnectionStatus = Protocol.PhoneNotificationConnectionStatus.PHONE_CONNECTED;
                    }
                    BluetoothService.this.addBluetoothGattOperation(new BluetoothGattServiceDiscoveryOperation());
                    BluetoothService bluetoothService = BluetoothService.this;
                    bluetoothService.removeReceiver(bluetoothService.bondBroadcastReceiver);
                    break;
                default:
                    Log.d(BluetoothService.TAG, "Unhandled default bond state");
                    break;
            }
        }
    };

    public BluetoothService(Context context) {
        Log.d(TAG, "BluetoothService() constructor");
        this.mContext = context;
        this.mSecureStorage = SecureStorage.getInstance(context);
        this.mPhoneNotificationConnectionStatus = Protocol.PhoneNotificationConnectionStatus.PHONE_DISCONNECTED_OKAY;
        BluetoothManager bluetoothManager = (BluetoothManager) this.mContext.getSystemService("bluetooth");
        if (bluetoothManager == null) {
            Log.e(TAG, "Unable to initialize BluetoothManager");
            return;
        }
        this.mBluetoothAdapter = bluetoothManager.getAdapter();
        if (this.mBluetoothAdapter == null) {
            Log.e(TAG, "Unable to initialize BluetoothAdapter");
        }
        addConnectionBroadcastReceiver();
        addUserBackgroundBroadcastReceiver();
    }

    private void addReceiver(BroadcastReceiver broadcastReceiver, IntentFilter intentFilter) {
        this.mContext.registerReceiver(broadcastReceiver, intentFilter);
        this.mReceivers.add(broadcastReceiver);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean removeReceiver(BroadcastReceiver broadcastReceiver) {
        this.mContext.unregisterReceiver(broadcastReceiver);
        return this.mReceivers.remove(broadcastReceiver);
    }

    private void clearReceivers() {
        Iterator<BroadcastReceiver> it = this.mReceivers.iterator();
        while (it.hasNext()) {
            this.mContext.unregisterReceiver(it.next());
        }
        this.mReceivers.clear();
    }

    private void addConnectionBroadcastReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.bluetooth.device.action.ACL_CONNECTED");
        addReceiver(new BroadcastReceiver() { // from class: com.oculus.companion.gattble.bluetooth.BluetoothService.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                String action = intent.getAction();
                if (((action.hashCode() == -301431627 && action.equals("android.bluetooth.device.action.ACL_CONNECTED")) ? (char) 0 : (char) 65535) != 0) {
                    Log.d(BluetoothService.TAG, "Unhandled action: " + action);
                    return;
                }
                BluetoothDevice bluetoothDevice = (BluetoothDevice) intent.getParcelableExtra("android.bluetooth.device.extra.DEVICE");
                String address = bluetoothDevice.getAddress();
                if (bluetoothDevice.getBondState() == 12) {
                    if (bluetoothDevice.getType() == 3 || bluetoothDevice.getType() == 2) {
                        Log.d(BluetoothService.TAG, "Newly connected device is already bonded: " + address + ". Re-establishing gatt connection");
                        if (address.equals(BluetoothService.this.mSecureStorage.getStringValue("phone_notifications_ble_address"))) {
                            BluetoothService.this.connect(address);
                            return;
                        }
                        return;
                    }
                    Log.d(BluetoothService.TAG, "Newly connected device: " + address + " does not support BLE connections. Doing nothing.");
                }
            }
        }, intentFilter);
    }

    private void addUserBackgroundBroadcastReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.USER_BACKGROUND");
        addReceiver(new BroadcastReceiver() { // from class: com.oculus.companion.gattble.bluetooth.BluetoothService.3
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                String action = intent.getAction();
                if (((action.hashCode() == 1713580733 && action.equals("android.intent.action.USER_BACKGROUND")) ? (char) 0 : (char) 65535) != 0) {
                    Log.d(BluetoothService.TAG, "Unhandled action: " + action);
                    return;
                }
                Log.i(BluetoothService.TAG, "User is logging out");
                BluetoothService.this.disconnect();
            }
        }, intentFilter);
    }

    public Protocol.PhoneNotificationConnectionStatus getPhoneNotificationConnectionStatus() {
        return this.mPhoneNotificationConnectionStatus;
    }

    public boolean hasPhoneNotificationConnectionFailed() {
        return this.mPhoneNotificationConnectionStatus == Protocol.PhoneNotificationConnectionStatus.PHONE_DISCONNECTED_BOND_FAILED;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isDeviceForPhoneNotifications(BluetoothDevice bluetoothDevice) {
        String stringValue = this.mSecureStorage.getStringValue("phone_notifications_ble_address");
        return stringValue != null && stringValue.equals(bluetoothDevice.getAddress());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleActionPairingRequest(Intent intent) {
        try {
            BluetoothDevice bluetoothDevice = (BluetoothDevice) intent.getParcelableExtra("android.bluetooth.device.extra.DEVICE");
            int intExtra = intent.getIntExtra("android.bluetooth.device.extra.PAIRING_KEY", 0);
            Log.d(TAG, "Setting device pin and confirming with PIN value: " + intExtra);
            bluetoothDevice.setPin(("" + intExtra).getBytes(StandardCharsets.UTF_8));
            bluetoothDevice.setPairingConfirmation(true);
            sendPairingRequestNotification(intExtra);
        } catch (Exception unused) {
            Log.e(TAG, "Error while auto-pairing");
        }
    }

    private void sendPairingRequestNotification(int i) {
        String packageName = this.mContext.getPackageName();
        Bundle bundle = new Bundle();
        bundle.putString("large_image_type", "icon");
        Notification.Builder builder = new Notification.Builder(this.mContext, packageName);
        builder.setContentTitle(this.mContext.getString(R.string.pairing_request_title)).setContentText(String.format("%04d", Integer.valueOf(i))).setPriority(1).setSmallIcon(R.drawable.ic_phone_notification).addExtras(bundle);
        NotificationChannelCompat notificationChannelCompat = new NotificationChannelCompat();
        notificationChannelCompat.setupNotificationChannel(this.mContext, packageName, "pairing_request_channel", BluetoothService.class.getSimpleName());
        notificationChannelCompat.setChannelIdForNotification(packageName, builder);
        ((NotificationManager) this.mContext.getSystemService("notification")).notify(0, builder.build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addBondBroadcastReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.bluetooth.device.action.BOND_STATE_CHANGED");
        intentFilter.addAction("android.bluetooth.device.action.PAIRING_REQUEST");
        addReceiver(this.bondBroadcastReceiver, intentFilter);
    }

    public void destroy() {
        disconnect();
        clearReceivers();
    }

    public boolean connect(String str) {
        if (this.mBluetoothGatt != null) {
            if (str.equals(this.mDeviceAddress)) {
                Log.v(TAG, "Attempting to connect with a valid connection to the same address. No-op.");
            } else {
                Log.v(TAG, "Attempting to connect with a valid connection to a different address. No-op.");
            }
            return false;
        }
        BluetoothDevice remoteDevice = this.mBluetoothAdapter.getRemoteDevice(str);
        if (remoteDevice == null) {
            Log.e(TAG, String.format(Locale.US, "Unable to connect to %s: Device not found", str));
            return false;
        }
        Log.v(TAG, "Attempting to connect to device at address: " + str);
        openGattConnection(remoteDevice);
        return true;
    }

    private void openGattConnection(BluetoothDevice bluetoothDevice) {
        if (this.mBluetoothGatt != null || !this.mServiceHandlers.isEmpty() || !this.mBluetoothGattOperations.isEmpty() || (this.mBluetoothGattOperationThread.isAlive() && !this.mBluetoothGattOperationThread.isInterrupted())) {
            Log.w(TAG, "BluetoothService state not ready for new GATT connection. Did something unexpected happen to the GATT connection? Verify that edge cases where the GATT connection is lost properly clean up the instance state.");
            debugPrintStatus();
            disconnect();
        }
        this.mDeviceAddress = bluetoothDevice.getAddress();
        this.mBluetoothGatt = bluetoothDevice.connectGatt(this.mContext, false, this.mGattCallback, 2);
        this.mBluetoothGattOperationThread = new BluetoothGattOperationThread();
        this.mBluetoothGattOperationThread.start();
    }

    public void disconnect() {
        Iterator<BluetoothServiceHandler> it = this.mServiceHandlers.values().iterator();
        while (it.hasNext()) {
            it.next().onDisconnect();
        }
        this.mServiceHandlers.clear();
        this.mBluetoothGattOperations.clear();
        if (this.mBluetoothGattOperationThread.isAlive()) {
            this.mBluetoothGattOperationThread.interrupt();
        }
        if (this.mBluetoothGatt != null) {
            Log.v(TAG, "Closing GATT Connection");
            this.mBluetoothGatt.disconnect();
            this.mBluetoothGatt = null;
            return;
        }
        Log.v(TAG, "Attempted to close a GATT Connection that is already closed. No-op.");
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceDelegate
    public void addBluetoothGattOperation(BluetoothGattOperation bluetoothGattOperation) {
        this.mBluetoothGattOperations.offer(bluetoothGattOperation);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void prepareServiceHandlers(BluetoothGatt bluetoothGatt) {
        Iterator<BluetoothGattService> it = bluetoothGatt.getServices().iterator();
        while (it.hasNext()) {
            UUID uuid = it.next().getUuid();
            Log.d(TAG, "Discovered GATT service " + uuid.toString());
            NotificationServiceHandler notificationServiceHandler = null;
            if (NotificationPlatform.isValidUUID(uuid)) {
                Log.d(TAG, "Found NotificationServiceHandler service uuid: " + uuid);
                notificationServiceHandler = new NotificationServiceHandler(this, this.mContext, uuid);
            }
            if (notificationServiceHandler != null) {
                notificationServiceHandler.subscribeToCharacteristicsIfAny();
                this.mServiceHandlers.put(uuid, notificationServiceHandler);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public BluetoothServiceHandler getServiceHandler(BluetoothGattCharacteristic bluetoothGattCharacteristic) {
        return this.mServiceHandlers.get(bluetoothGattCharacteristic.getService().getUuid());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public BluetoothServiceHandler getServiceHandler(BluetoothGattDescriptor bluetoothGattDescriptor) {
        return getServiceHandler(bluetoothGattDescriptor.getCharacteristic());
    }

    private void debugPrintStatus() {
        String str = TAG;
        Object[] objArr = new Object[6];
        Map<UUID, BluetoothServiceHandler> map = this.mServiceHandlers;
        objArr[0] = map == null ? "null" : map.toString();
        BluetoothGatt bluetoothGatt = this.mBluetoothGatt;
        objArr[1] = bluetoothGatt == null ? "null" : bluetoothGatt.toString();
        objArr[2] = this.mDeviceAddress;
        BluetoothGattOperationThread bluetoothGattOperationThread = this.mBluetoothGattOperationThread;
        objArr[3] = Boolean.valueOf(bluetoothGattOperationThread == null ? false : bluetoothGattOperationThread.isAlive());
        BluetoothGattOperationThread bluetoothGattOperationThread2 = this.mBluetoothGattOperationThread;
        objArr[4] = Boolean.valueOf(bluetoothGattOperationThread2 != null ? bluetoothGattOperationThread2.isInterrupted() : false);
        BlockingQueue<BluetoothGattOperation> blockingQueue = this.mBluetoothGattOperations;
        objArr[5] = blockingQueue != null ? blockingQueue.toString() : "null";
        Log.v(str, String.format("BluetoothService status:\nServiceHandlers: %s,\nmBluetoothGatt: %s,\nmDeviceAddress: %s,\nmBluetoothGattOperationThread.isAlive: %b, isInterrupted: %b,\nmBluetoothGattOperations: %s", objArr));
    }

    private class BluetoothGattOperationThread extends Thread {
        private final Object lock;

        private BluetoothGattOperationThread() {
            this.lock = new Object();
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            while (true) {
                try {
                    synchronized (this.lock) {
                        BluetoothGattOperation bluetoothGattOperation = (BluetoothGattOperation) BluetoothService.this.mBluetoothGattOperations.take();
                        bluetoothGattOperation.setMTU(BluetoothService.this.mMTU);
                        do {
                            if (bluetoothGattOperation.run(BluetoothService.this.mBluetoothGatt)) {
                                this.lock.wait();
                            }
                        } while (!bluetoothGattOperation.isCompleted());
                    }
                } catch (InterruptedException unused) {
                    Log.d(BluetoothService.TAG, "Killing GattOperationThread upon interruption.");
                    return;
                }
            }
        }

        public void next() {
            synchronized (this.lock) {
                this.lock.notify();
            }
        }
    }
}

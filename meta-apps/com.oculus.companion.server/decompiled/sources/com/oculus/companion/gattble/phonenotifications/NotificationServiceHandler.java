package com.oculus.companion.gattble.phonenotifications;

import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.bluetooth.BluetoothGattCharacteristic;
import android.bluetooth.BluetoothGattDescriptor;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import com.oculus.companion.gattble.bluetooth.BluetoothGattCharacteristicWriteOperation;
import com.oculus.companion.gattble.bluetooth.BluetoothServiceDelegate;
import com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler;
import com.oculus.companion.gattble.phonenotifications.IOSAppAttributes;
import com.oculus.companion.gattble.phonenotifications.NotificationData;
import com.oculus.companion.gattble.phonenotifications.authentication.NotificationAuthenticationChannel;
import com.oculus.companion.gattble.phonenotifications.authentication.NotificationAuthenticationRequest;
import com.oculus.companion.gattble.phonenotifications.authentication.NotificationAuthenticationResponse;
import com.oculus.companion.server.R;
import com.oculus.companion.server.connection.CertificateModule;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import java.io.IOException;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.UUID;
import oculus.internal.Gatekeeper;
import oculus.internal.NotificationChannelCompat;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class NotificationServiceHandler extends BluetoothServiceHandler implements SettingsObserverCallback {
    private static final String TAG = "NotificationServiceHandler";
    private LinkedList<IOSAppAttributesQuery> mAppAttributesQueries;
    private HashMap<String, String> mAppIdToNameMap;
    private final NotificationAuthenticationChannel mAuthenticationChannel;
    private NotificationAuthenticationRequest mAuthenticationRequest;
    private final CertificateModule mCertificateModule;
    private Context mContext;
    private ANCSByteArrayOutputStream mDataSourceUnprocessedPayload;

    @VisibleForTesting
    HashMap<Integer, NotificationData.Builder> mNotificationBuilders;
    private final NotificationPlatform mNotificationPlatform;
    private ANCSByteArrayOutputStream mNotificationUnprocessedPayload;
    private int mPayloadFragmentExpectedForCommandID;
    private NotificationData.Builder mPreviousNotificationBuilder;
    private NotificationEvent mPreviousNotificationEvent;
    private SettingsManager mSettingsManager;
    private Telemetry mTelemetry;
    private static final Gatekeeper sPhoneNotificationsDeeplinkGK = new Gatekeeper("oculus_mobile_enable_phone_notifications_deeplink");
    private static final HashSet<String> PHONE_AND_MESSAGE_APP_IDS = new HashSet() { // from class: com.oculus.companion.gattble.phonenotifications.NotificationServiceHandler.1
        {
            add("com.apple.MobileSMS");
            add("com.apple.mobilephone");
            add("com.google.android.apps.messaging");
            add("com.google.android.dialer");
            add("com.android.mms");
            add("com.android.phone");
            add("com.samsung.android.messaging");
            add("com.samsung.android.dialer");
            add("com.oculus.placeholder.android.message");
            add("com.oculus.placeholder.android.phone");
        }
    };
    private static final HashMap<String, String> APP_ID_TO_DEEPLINK_MAP = new HashMap() { // from class: com.oculus.companion.gattble.phonenotifications.NotificationServiceHandler.2
        {
            put("com.burbn.instagram", "https://www.instagram.com/");
            put("com.instagram.android", "https://www.instagram.com/");
            put("com.facebook.atwork", "https://www.workplace.com/");
            put("com.facebook.work", "https://www.workplace.com/");
            put("com.zhiliaoapp.musically", "https://www.tiktok.com/");
            put("com.hammerandchisel.discord", "https://discord.com/");
            put("com.discord", "https://discord.com/");
            put("tv.twitch", "https://www.twitch.tv/");
            put("tv.twitch.android.app", "https://www.twitch.tv/");
            put("com.facebook.facebook", "https://www.facebook.com/");
            put("com.facebook.katana", "https://www.facebook.com/");
            put("com.google.gmail", "https://mail.google.com/");
            put("com.google.android.gm", "https://mail.google.com/");
            put("com.microsoft.office.outlook", "https://outlook.office365.com/mail/");
            put("com.condenet.reddit", "https://www.reddit.com/");
            put("com.condenet.redditfree", "https://www.reddit.com/");
            put("com.reddit.reddit", "https://www.reddit.com/");
            put("com.reddit.frontpage", "https://www.reddit.com/");
            put("com.google.ios.youtube", "https://www.youtube.com/");
            put("com.google.android.youtube", "https://www.youtube.com/");
            put("doordash.doordashconsumer", "https://www.doordash.com/");
            put("com.dd.doordash", "https://www.doordash.com/");
            put("com.ubercab.ubereats", "https://www.ubereats.com/");
            put("com.ubercab.eats", "https://www.ubereats.com/");
            put("com.amazon.amazon", "https://www.amazon.com/");
            put("com.amazon.mshop.android.shopping", "https://www.amazon.com/");
        }
    };
    private static final UUID UUID_CHARACTERISTIC_NOTIFICATION_SOURCE = UUID.fromString("9FBF120D-6301-42D9-8C58-25E699A21DBD");
    private static final UUID UUID_CHARACTERISTIC_CONTROL_POINT = UUID.fromString("69D1D8F3-45E1-49A8-9821-9BBDFDAAD9D9");
    private static final UUID UUID_CHARACTERISTIC_DATA_SOURCE = UUID.fromString("22EAC6E9-24D6-4BB5-BE44-B36ACE7C7BFB");
    private static final UUID UUID_CHARACTERISTIC_AUTHENTICATION_POINT = UUID.fromString("C352F41E-DC0F-4552-8C37-64B78EC5EBA3");
    private static final UUID UUID_CHARACTERISTIC_AUTHENTICATION_SOURCE = UUID.fromString("BDE5F462-0B97-492A-9088-D30E09EC6CC6");

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler
    public void onCharacteristicRead(BluetoothGattCharacteristic bluetoothGattCharacteristic, int i) {
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler
    public void onDescriptorRead(BluetoothGattDescriptor bluetoothGattDescriptor, int i) {
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler
    public void onDescriptorWrite(BluetoothGattDescriptor bluetoothGattDescriptor, int i) {
    }

    public NotificationServiceHandler(BluetoothServiceDelegate bluetoothServiceDelegate, Context context, UUID uuid) {
        super(bluetoothServiceDelegate);
        this.mContext = null;
        this.mTelemetry = null;
        this.mAuthenticationRequest = null;
        this.mPreviousNotificationEvent = null;
        this.mDataSourceUnprocessedPayload = new ANCSByteArrayOutputStream();
        this.mNotificationUnprocessedPayload = new ANCSByteArrayOutputStream();
        this.mNotificationBuilders = new HashMap<>();
        this.mPreviousNotificationBuilder = null;
        this.mAppAttributesQueries = new LinkedList<>();
        Log.d(TAG, "Creating a notification service handler");
        this.mContext = context;
        this.mSettingsManager = new SettingsManager();
        this.mTelemetry = new Telemetry(context);
        this.mAppIdToNameMap = getAppIdToNameMapping(this.mSettingsManager);
        this.mPayloadFragmentExpectedForCommandID = -1;
        NotificationPlatform fromUUID = NotificationPlatform.fromUUID(uuid);
        if (fromUUID == null) {
            Log.e(TAG, "Invalid UUID given to initialize. Unable to determine platform.");
            throw new IllegalArgumentException("Invalid uuid " + uuid);
        }
        this.mNotificationPlatform = fromUUID;
        this.mCertificateModule = new CertificateModule(context);
        this.mAuthenticationChannel = new NotificationAuthenticationChannel(this.mNotificationPlatform);
        submitNewConnectionNotificationIfEnabled();
        this.mSettingsManager.registerSettingsObserver("phone_notification_enabled", this, new Handler(Looper.getMainLooper()));
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler
    public void onDisconnect() {
        this.mSettingsManager.unregisterSettingsObserver("phone_notification_enabled", this);
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler
    public UUID getServiceUUID() {
        return this.mNotificationPlatform.getServiceUUID();
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler
    protected List<UUID> getCharacteristicsToSubscribe() {
        return this.mNotificationPlatform.hasAuthentication() ? Arrays.asList(UUID_CHARACTERISTIC_AUTHENTICATION_SOURCE, UUID_CHARACTERISTIC_NOTIFICATION_SOURCE, UUID_CHARACTERISTIC_DATA_SOURCE) : Arrays.asList(UUID_CHARACTERISTIC_NOTIFICATION_SOURCE, UUID_CHARACTERISTIC_DATA_SOURCE);
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler
    public void onCharacteristicWrite(BluetoothGattCharacteristic bluetoothGattCharacteristic, int i) {
        try {
            if (bluetoothGattCharacteristic.getUuid().equals(UUID_CHARACTERISTIC_CONTROL_POINT)) {
                byte[] value = bluetoothGattCharacteristic.getValue();
                if (value.length == 0) {
                    Log.e(TAG, "No data in payload from write");
                    return;
                }
                if (this.mNotificationPlatform.hasAuthentication() && (value = decryptPayload(value, new ANCSByteArrayOutputStream())) == null) {
                    Log.v(TAG, "Encrypted payload from write not complete.");
                    return;
                }
                NotificationData.DataSourceParser dataSourceParser = new NotificationData.DataSourceParser(value);
                dataSourceParser.parse();
                int commandID = dataSourceParser.getCommandID();
                int notificationUID = dataSourceParser.getNotificationUID();
                if (i == 0) {
                    Log.d(TAG, String.format("Write to control point for CMD %x, UID %x succeeded", Integer.valueOf(commandID), Integer.valueOf(notificationUID)));
                    return;
                }
                Log.v(TAG, String.format("Write to control point for CMD %x, UID %x failed with status=%d", Integer.valueOf(commandID), Integer.valueOf(notificationUID), Integer.valueOf(i)));
                if (commandID == 0) {
                    if (removeNotificationBuilder(notificationUID)) {
                        Log.v(TAG, String.format("Removed builder %x from list", Integer.valueOf(notificationUID)));
                    } else {
                        Log.e(TAG, "Could not find notification builder!");
                    }
                }
            }
        } catch (IOException e) {
            Log.e(TAG, "Failed to parse characteristic write data: " + hexlify(bluetoothGattCharacteristic.getValue()), e);
        }
    }

    @Override // com.oculus.companion.gattble.bluetooth.BluetoothServiceHandler
    public void onCharacteristicChanged(BluetoothGattCharacteristic bluetoothGattCharacteristic) {
        UUID uuid = bluetoothGattCharacteristic.getUuid();
        if (uuid.equals(UUID_CHARACTERISTIC_AUTHENTICATION_SOURCE)) {
            Log.d(TAG, String.format("Changed: AUTHENTICATION SOURCE: %s", hexlify(bluetoothGattCharacteristic.getValue())));
            if (this.mNotificationPlatform.hasAuthentication()) {
                processAuthenticationSourceCharacteristicChange(bluetoothGattCharacteristic);
                return;
            }
            Log.e(TAG, "Unexpected characteristic change on " + uuid.toString());
            return;
        }
        if (uuid.equals(UUID_CHARACTERISTIC_NOTIFICATION_SOURCE)) {
            Log.d(TAG, String.format("Changed: NOTIFICATION SOURCE: %s", hexlify(bluetoothGattCharacteristic.getValue())));
            processNotificationSourceCharacteristicChange(bluetoothGattCharacteristic);
        } else {
            if (uuid.equals(UUID_CHARACTERISTIC_DATA_SOURCE)) {
                Log.d(TAG, String.format("Changed: DATA SOURCE: %s", hexlify(bluetoothGattCharacteristic.getValue())));
                processDataSourceCharacteristicChange(bluetoothGattCharacteristic);
                return;
            }
            Log.e(TAG, "Unrecognized characteristic change on " + uuid.toString());
        }
    }

    private void processAuthenticationSourceCharacteristicChange(BluetoothGattCharacteristic bluetoothGattCharacteristic) {
        byte[] value = bluetoothGattCharacteristic.getValue();
        NotificationAuthenticationRequest notificationAuthenticationRequest = this.mAuthenticationRequest;
        if (notificationAuthenticationRequest == null) {
            NotificationAuthenticationRequest notificationAuthenticationRequest2 = new NotificationAuthenticationRequest(value);
            if (notificationAuthenticationRequest2.isComplete()) {
                processCompleteNotificationAuthentication(notificationAuthenticationRequest2);
                return;
            } else {
                this.mAuthenticationRequest = notificationAuthenticationRequest2;
                return;
            }
        }
        notificationAuthenticationRequest.appendPayload(value);
        if (this.mAuthenticationRequest.isComplete()) {
            processCompleteNotificationAuthentication(this.mAuthenticationRequest);
            this.mAuthenticationRequest = null;
        }
    }

    private void processCompleteNotificationAuthentication(NotificationAuthenticationRequest notificationAuthenticationRequest) {
        this.mBluetoothServiceDelegate.addBluetoothGattOperation(new BluetoothGattCharacteristicWriteOperation(this.mNotificationPlatform.getServiceUUID(), UUID_CHARACTERISTIC_AUTHENTICATION_POINT, new NotificationAuthenticationResponse(this.mAuthenticationChannel.setRemotePublicKeyAndGetLocalPublicKey(notificationAuthenticationRequest.getRemotePublicKey()), notificationAuthenticationRequest.getChallenge()).build(this.mCertificateModule)));
    }

    private byte[] decryptPayload(byte[] bArr, ANCSByteArrayOutputStream aNCSByteArrayOutputStream) {
        try {
            aNCSByteArrayOutputStream.write(bArr);
            ANCSByteArrayInputStream aNCSByteArrayInputStream = new ANCSByteArrayInputStream(aNCSByteArrayOutputStream.toByteArray());
            try {
                int readInt32 = aNCSByteArrayInputStream.readInt32();
                if (aNCSByteArrayInputStream.available() != readInt32) {
                    aNCSByteArrayInputStream.close();
                    return null;
                }
                byte[] decrypt = this.mAuthenticationChannel.decrypt(aNCSByteArrayInputStream.readBytes(readInt32));
                aNCSByteArrayOutputStream.reset();
                aNCSByteArrayInputStream.close();
                return decrypt;
            } finally {
            }
        } catch (IOException e) {
            Log.e(TAG, "Unable to parse encrypted payload from Data Source", e);
            return null;
        }
    }

    private NotificationData.Builder findNotificationBuilder(int i) {
        return this.mNotificationBuilders.get(Integer.valueOf(i));
    }

    private boolean removeNotificationBuilder(int i) {
        return this.mNotificationBuilders.remove(Integer.valueOf(i)) != null;
    }

    private void addNotificationBuilder(NotificationEvent notificationEvent) {
        NotificationData.Builder builder = new NotificationData.Builder(notificationEvent);
        this.mNotificationBuilders.put(Integer.valueOf(notificationEvent.notificationUID), builder);
        writeControlPoint(builder.buildGetNotificationAttributesCommand());
    }

    private void processNotificationSourceCharacteristicChange(BluetoothGattCharacteristic bluetoothGattCharacteristic) {
        if (!this.mAuthenticationChannel.isReady()) {
            Log.e(TAG, "Received Notification Source change before authenticated.");
            return;
        }
        byte[] value = bluetoothGattCharacteristic.getValue();
        if (value.length == 0) {
            Log.e(TAG, "No data in payload from Notification Source");
            return;
        }
        if (this.mNotificationPlatform.hasAuthentication() && (value = decryptPayload(value, this.mNotificationUnprocessedPayload)) == null) {
            Log.v(TAG, "Encrypted payload from Notification Source not completed yet.");
            return;
        }
        NotificationEvent notificationEvent = this.mPreviousNotificationEvent;
        NotificationEvent notificationEvent2 = null;
        if (notificationEvent != null) {
            notificationEvent.appendPayload(value);
            if (this.mPreviousNotificationEvent.isComplete()) {
                NotificationEvent notificationEvent3 = this.mPreviousNotificationEvent;
                this.mPreviousNotificationEvent = null;
                notificationEvent2 = notificationEvent3;
            }
        } else {
            NotificationEvent notificationEvent4 = new NotificationEvent(value);
            if (notificationEvent4.isComplete()) {
                notificationEvent2 = notificationEvent4;
            } else {
                this.mPreviousNotificationEvent = notificationEvent4;
            }
        }
        if (notificationEvent2 == null || notificationEvent2.eventFlags.contains(EventFlag.PRE_EXISTING)) {
            return;
        }
        int i = AnonymousClass3.$SwitchMap$com$oculus$companion$gattble$phonenotifications$EventID[notificationEvent2.eventID.ordinal()];
        if (i == 1) {
            Log.v(TAG, String.format("Notification %x added", Integer.valueOf(notificationEvent2.notificationUID)));
            addNotificationBuilder(notificationEvent2);
            return;
        }
        if (i != 2) {
            if (i != 3) {
                return;
            }
            Log.v(TAG, String.format("Notification %x removed", Integer.valueOf(notificationEvent2.notificationUID)));
        } else {
            Log.v(TAG, String.format("Notification %x modified", Integer.valueOf(notificationEvent2.notificationUID)));
            if (findNotificationBuilder(notificationEvent2.notificationUID) == null) {
                Log.v(TAG, "No builder found, adding and requesting attributes.");
                addNotificationBuilder(notificationEvent2);
            } else {
                Log.v(TAG, "Builder already present. Ignoring modification.");
            }
        }
    }

    /* renamed from: com.oculus.companion.gattble.phonenotifications.NotificationServiceHandler$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$gattble$phonenotifications$EventID = new int[EventID.values().length];

        static {
            try {
                $SwitchMap$com$oculus$companion$gattble$phonenotifications$EventID[EventID.NOTIFICATION_ADDED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$companion$gattble$phonenotifications$EventID[EventID.NOTIFICATION_MODIFIED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$companion$gattble$phonenotifications$EventID[EventID.NOTIFICATION_REMOVED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$companion$gattble$phonenotifications$EventID[EventID.UNKNOWN.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    String hexlify(byte[] bArr) {
        if (bArr == null) {
            return "<null>";
        }
        StringBuilder sb = new StringBuilder();
        for (byte b : bArr) {
            sb.append(String.format("%02x", Byte.valueOf(b)));
        }
        return sb.toString();
    }

    private void processDataSourceCharacteristicChange(BluetoothGattCharacteristic bluetoothGattCharacteristic) {
        if (!this.mAuthenticationChannel.isReady()) {
            Log.e(TAG, "Received Data Source change before authenticated.");
            return;
        }
        if (this.mNotificationBuilders.isEmpty() && this.mAppAttributesQueries.isEmpty()) {
            Log.w(TAG, "Unexpected Data Source characteristic change: Not expecting anything from Data Source");
            return;
        }
        try {
            byte[] value = bluetoothGattCharacteristic.getValue();
            if (value.length == 0) {
                Log.e(TAG, "No data in payload from Data Source");
                return;
            }
            if (this.mNotificationPlatform.hasAuthentication() && (value = decryptPayload(value, this.mDataSourceUnprocessedPayload)) == null) {
                Log.v(TAG, "Encrypted payload from Data Source not completed yet.");
                return;
            }
            int readInt8 = ANCSByteArrayInputStream.readInt8(value);
            if (isPayloadForCommandID(readInt8, 0)) {
                processCommandGetNotificationAttributes(value);
            } else if (isPayloadForCommandID(readInt8, 1)) {
                processCommandGetAppAttributes(value);
            } else {
                Log.e(TAG, "Unexpected commandID in payload from Data Source");
            }
        } catch (IOException e) {
            Log.e(TAG, "Unable to parse payload from Data Source", e);
        }
    }

    private boolean isPayloadForCommandID(int i, int i2) {
        int i3 = this.mPayloadFragmentExpectedForCommandID;
        return i3 == i2 || (i3 == -1 && i == i2);
    }

    private boolean isFirstChunk() {
        return this.mPreviousNotificationBuilder == null;
    }

    private int getNotificationUIDFromDataSourcePayload(byte[] bArr) throws IOException {
        NotificationData.DataSourceParser dataSourceParser = new NotificationData.DataSourceParser(bArr);
        dataSourceParser.parse();
        return dataSourceParser.getNotificationUID();
    }

    private void processCommandGetNotificationAttributes(byte[] bArr) throws IOException {
        NotificationData.Builder builder;
        if (isFirstChunk()) {
            int notificationUIDFromDataSourcePayload = getNotificationUIDFromDataSourcePayload(bArr);
            builder = findNotificationBuilder(notificationUIDFromDataSourcePayload);
            if (builder == null) {
                Log.e(TAG, String.format("Could not find a builder for NotificationUID %x. Ignoring.", Integer.valueOf(notificationUIDFromDataSourcePayload)));
                return;
            }
        } else {
            builder = this.mPreviousNotificationBuilder;
            if (builder == null) {
                Log.e(TAG, "No previous builder found for chunk. Ignoring.");
                return;
            }
        }
        builder.appendPayload(bArr);
        if (builder.getNotificationUID() != builder.getDataSourceNotificationUID()) {
            Log.e(TAG, String.format("Got data for notification UID %x but expected UID %x. Ignoring.", Integer.valueOf(builder.getDataSourceNotificationUID()), Integer.valueOf(builder.getNotificationUID())));
        }
        NotificationData build = builder.build();
        if (build == null) {
            this.mPayloadFragmentExpectedForCommandID = 0;
            this.mPreviousNotificationBuilder = builder;
            return;
        }
        removeNotificationBuilder(builder.getNotificationUID());
        String str = build.appID;
        String str2 = this.mAppIdToNameMap.get(str);
        if (str2 == null) {
            if (!checkForPendingAppAttrQuery(str, build)) {
                Log.i(TAG, "Requesting app attributes for " + build.notificationUID);
                requestAppAttributes(str, build);
            }
        } else {
            Log.i(TAG, String.format("Received %x for %s", Integer.valueOf(build.notificationUID), str2));
            if (shouldSubmitNotification(build, str2)) {
                this.mTelemetry.recordPhoneNotificationsReceivedEvent();
                submitNotification(build, str, str2);
            }
        }
        this.mPayloadFragmentExpectedForCommandID = -1;
        this.mPreviousNotificationBuilder = null;
    }

    private boolean checkForPendingAppAttrQuery(String str, NotificationData notificationData) {
        Iterator<IOSAppAttributesQuery> it = this.mAppAttributesQueries.iterator();
        while (it.hasNext()) {
            IOSAppAttributesQuery next = it.next();
            if (str.equals(next.iosAppAttributesBuilder.getAppID())) {
                Log.i(TAG, "Already requested app attributes for " + notificationData.notificationUID);
                next.pendingNotifications.addLast(notificationData);
                return true;
            }
        }
        return false;
    }

    private void writeControlPoint(byte[] bArr) {
        Log.v(TAG, "Control point write req: " + hexlify(bArr));
        this.mBluetoothServiceDelegate.addBluetoothGattOperation(new BluetoothGattCharacteristicWriteOperation(this.mNotificationPlatform.getServiceUUID(), UUID_CHARACTERISTIC_CONTROL_POINT, bArr));
    }

    private void requestAppAttributes(String str, NotificationData notificationData) {
        IOSAppAttributesQuery iOSAppAttributesQuery = new IOSAppAttributesQuery(new IOSAppAttributes.Builder(str));
        iOSAppAttributesQuery.pendingNotifications.addLast(notificationData);
        this.mAppAttributesQueries.addLast(iOSAppAttributesQuery);
        writeControlPoint(iOSAppAttributesQuery.iosAppAttributesBuilder.buildGetNotificationAttributesCommand());
    }

    private void processCommandGetAppAttributes(byte[] bArr) throws IOException {
        IOSAppAttributesQuery peek = this.mAppAttributesQueries.peek();
        if (peek == null) {
            Log.e(TAG, "Received app attributes but the query is null");
            return;
        }
        IOSAppAttributes.Builder builder = peek.iosAppAttributesBuilder;
        builder.appendDataSourcePayload(bArr);
        IOSAppAttributes build = builder.build();
        if (build == null) {
            this.mPayloadFragmentExpectedForCommandID = 1;
            return;
        }
        this.mAppAttributesQueries.removeFirst();
        String str = build.appID;
        String str2 = build.displayName;
        this.mAppIdToNameMap.put(str, str2);
        Iterator<NotificationData> it = peek.pendingNotifications.iterator();
        while (it.hasNext()) {
            NotificationData next = it.next();
            Log.i(TAG, String.format("Received %x for %s", Integer.valueOf(next.notificationUID), str2));
            if (shouldSubmitNotification(next, str2)) {
                this.mTelemetry.recordPhoneNotificationsReceivedEvent();
                submitNotification(next, str, str2);
            }
        }
        this.mPayloadFragmentExpectedForCommandID = -1;
    }

    private void submitNewConnectionNotificationIfEnabled() {
        if (this.mSettingsManager.getBoolean("phone_notification_enabled", false)) {
            String packageName = this.mContext.getPackageName();
            Bundle bundle = new Bundle();
            bundle.putString("action_text", this.mContext.getString(R.string.phone_notification_connected_cta));
            bundle.putString("large_image_type", "icon");
            Notification.Builder builder = new Notification.Builder(this.mContext, packageName);
            builder.setContentTitle(this.mContext.getString(R.string.phone_notification_connected_title)).setContentText(this.mContext.getString(R.string.phone_notification_connected_message)).setPriority(1).setSmallIcon(R.drawable.ic_phone_notification).addExtras(bundle);
            NotificationChannelCompat notificationChannelCompat = new NotificationChannelCompat();
            notificationChannelCompat.setupNotificationChannel(this.mContext, packageName, "phone_notifications_channel", "Phone notifications service");
            notificationChannelCompat.setChannelIdForNotification(packageName, builder);
            ((NotificationManager) this.mContext.getSystemService("notification")).notify(0, builder.build());
        }
    }

    public void onSettingChange(String str) {
        if ("phone_notification_enabled".equals(str)) {
            submitNewConnectionNotificationIfEnabled();
        }
    }

    @VisibleForTesting
    void submitNotification(NotificationData notificationData, String str, String str2) {
        String packageName = this.mContext.getPackageName();
        Bundle bundle = new Bundle();
        bundle.putString("oculus_notification_type", "phone_notification");
        bundle.putString("phone_notif_app_name", str2);
        bundle.putString("phone_notif_app_id", str);
        bundle.putBoolean("vrshell_aui_persist", true);
        bundle.putString("large_image_type", "icon");
        boolean shouldNotificationBeToasted = shouldNotificationBeToasted(notificationData, str2);
        Notification.Builder builder = new Notification.Builder(this.mContext, packageName);
        builder.setContentTitle(notificationData.title).setContentText(notificationData.message).setPriority(shouldNotificationBeToasted ? 1 : 0).setSmallIcon(R.drawable.ic_phone_notification).addExtras(bundle);
        String deeplinkActionForAppID = getDeeplinkActionForAppID(str);
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        if (sPhoneNotificationsDeeplinkGK.isEnabled() && deeplinkActionForAppID != null) {
            intent.putExtra("intent_data", Uri.parse("systemux://browser"));
            intent.putExtra("uri", Uri.parse(deeplinkActionForAppID));
        } else {
            intent.putExtra("intent_data", Uri.parse("systemux://notifications"));
        }
        builder.setContentIntent(PendingIntent.getBroadcast(this.mContext, notificationData.notificationUID, intent, 67108864));
        NotificationChannelCompat notificationChannelCompat = new NotificationChannelCompat();
        notificationChannelCompat.setupNotificationChannel(this.mContext, packageName, "phone_notifications_channel", "Phone notifications service");
        notificationChannelCompat.setChannelIdForNotification(packageName, builder);
        ((NotificationManager) this.mContext.getSystemService("notification")).notify(notificationData.notificationUID, builder.build());
    }

    private static String getDeeplinkActionForAppID(String str) {
        String lowerCase = str.toLowerCase();
        if (APP_ID_TO_DEEPLINK_MAP.containsKey(lowerCase)) {
            return APP_ID_TO_DEEPLINK_MAP.get(lowerCase);
        }
        return null;
    }

    private boolean shouldSubmitNotification(NotificationData notificationData, String str) {
        if (!this.mSettingsManager.getBoolean("phone_notification_enabled", false)) {
            PhoneNotificationEvent phoneNotificationEvent = PhoneNotificationEvent.PHONE_NOTIFICATIONS_DISABLED;
            Log.v(TAG, "Dropping phone notification for reason: " + phoneNotificationEvent.getDescription());
            this.mTelemetry.recordPhoneNotificationsDroppedEvent(phoneNotificationEvent);
            return false;
        }
        if (doesNotificationPassAppFilter(notificationData, str)) {
            return true;
        }
        PhoneNotificationEvent phoneNotificationEvent2 = PhoneNotificationEvent.APPLICATION_DOES_NOT_PASS_FILTER;
        Log.v(TAG, "Dropping phone notification for reason: " + phoneNotificationEvent2.getDescription());
        this.mTelemetry.recordPhoneNotificationsDroppedEvent(phoneNotificationEvent2);
        return false;
    }

    private boolean doesNotificationPassAppFilter(NotificationData notificationData, String str) {
        JSONObject appDetails = getAppDetails(notificationData, str);
        if (appDetails == null) {
            return false;
        }
        if (!this.mSettingsManager.getBoolean("phone_notification_allow_all_apps", false) && !PHONE_AND_MESSAGE_APP_IDS.contains(notificationData.appID.toLowerCase())) {
            return false;
        }
        try {
            try {
                return appDetails.getBoolean("enabled");
            } catch (JSONException e) {
                this.mSettingsManager.setString("phone_notification_apps", new JSONObject().toString());
                Log.e(TAG, "Failed to remove app details: " + e.getMessage());
                Log.w(TAG, String.format("%s not in OSSettings PHONE_NOTIFICATION_APPS filter object.", notificationData.appID));
                return false;
            }
        } catch (JSONException unused) {
            JSONObject jSONObject = new JSONObject(this.mSettingsManager.getString("phone_notification_apps", ""));
            jSONObject.remove(notificationData.appID);
            this.mSettingsManager.setString("phone_notification_apps", jSONObject.toString());
            Log.w(TAG, String.format("%s not in OSSettings PHONE_NOTIFICATION_APPS filter object.", notificationData.appID));
            return false;
        }
    }

    private boolean shouldNotificationBeToasted(NotificationData notificationData, String str) {
        JSONObject appDetails = getAppDetails(notificationData, str);
        if (appDetails == null) {
            return false;
        }
        if (appDetails.optBoolean("enabled_in_3p_apps", true)) {
            return true;
        }
        String foregroundApp = new ActivityManagerUtils().getForegroundApp(this.mContext);
        return "com.oculus.vrshell".equals(foregroundApp) || "com.oculus.shellenv".equals(foregroundApp);
    }

    private JSONObject getAppDetails(NotificationData notificationData, String str) {
        String string = this.mSettingsManager.getString("phone_notification_apps", "");
        if (string.equals("")) {
            Log.e(TAG, "There was an error reading phone notification app filtering settings from SettingsManager. Returning");
            return null;
        }
        new JSONObject();
        try {
            JSONObject jSONObject = new JSONObject(string);
            try {
                if (!jSONObject.has(notificationData.appID)) {
                    boolean z = this.mSettingsManager.getBoolean("phone_notification_allow_all_apps", false);
                    JSONObject jSONObject2 = new JSONObject();
                    jSONObject2.put("enabled", z);
                    jSONObject2.put("enabled_in_3p_apps", true);
                    jSONObject2.put("name", str);
                    jSONObject.put(notificationData.appID, jSONObject2);
                    this.mSettingsManager.setString("phone_notification_apps", jSONObject.toString());
                }
            } catch (JSONException e) {
                Log.w(TAG, "Error while handling an incoming notification from an unknown app: " + e.toString());
            }
            return jSONObject.optJSONObject(notificationData.appID);
        } catch (JSONException e2) {
            Log.e(TAG, "Error parsing PHONE_NOTIFICATION_APPS setting string: " + e2.getMessage());
            return null;
        }
    }

    private static HashMap<String, String> getAppIdToNameMapping(SettingsManager settingsManager) {
        HashMap<String, String> hashMap = new HashMap<>();
        String string = settingsManager.getString("phone_notification_apps", "");
        if (string.equals("")) {
            return hashMap;
        }
        new JSONObject();
        try {
            JSONObject jSONObject = new JSONObject(string);
            Iterator<String> keys = jSONObject.keys();
            while (keys.hasNext()) {
                String next = keys.next();
                JSONObject optJSONObject = jSONObject.optJSONObject(next);
                if (optJSONObject != null) {
                    String optString = optJSONObject.optString("name");
                    if (!optString.equals("")) {
                        hashMap.put(next, optString);
                    }
                }
            }
            return hashMap;
        } catch (JSONException e) {
            Log.e(TAG, "Error parsing PHONE_NOTIFICATION_APPS setting string: " + e.getMessage());
            return hashMap;
        }
    }

    private static class IOSAppAttributesQuery {
        final IOSAppAttributes.Builder iosAppAttributesBuilder;
        final LinkedList<NotificationData> pendingNotifications = new LinkedList<>();

        IOSAppAttributesQuery(IOSAppAttributes.Builder builder) {
            this.iosAppAttributesBuilder = builder;
        }
    }
}

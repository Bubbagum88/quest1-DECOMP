package com.oculus.messengervr.fb;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Constants {
    public static final String ADVANCED_CRYPTO_TRANSPORT_KEY = "AdvancedCrypto";
    public static final String[] DUMMY_E2EE_MAILBOX_ATTACHMENT_IMAGE_URLs = {"url2", "url3"};
    public static final long DUMMY_E2EE_MAILBOX_CONTACT_ID = 9876;
    public static final long DUMMY_E2EE_MAILBOX_LAST_ACTIVITY_TIMESTAMP = 16900000;
    public static final long DUMMY_E2EE_MAILBOX_LAST_READ_WATERMARK_TIMESTAMP = 16900001;
    public static final String DUMMY_E2EE_MAILBOX_MESSAGE_ID = "123";
    public static final long DUMMY_E2EE_MAILBOX_PARTICIPANT_ID = 100;
    public static final String DUMMY_E2EE_MAILBOX_PARTICIPANT_NAME = "testParticipant1";
    public static final String DUMMY_E2EE_MAILBOX_PROFILE_URL = "url";
    public static final long DUMMY_E2EE_MAILBOX_SENDER_ID = 100;
    public static final long DUMMY_E2EE_MAILBOX_THREAD_KEY = 9876;
    public static final String DUMMY_E2EE_MAILBOX_THREAD_NAME = "e2ee_thread_name";
    public static final String LOG_TAG = "VR_MESSENGER_API";
    public static final long MAILBOX_INSTANCE_CREATION_TIMEOUT_IN_SECONDS = 20;
    public static final int MAX_NUMBER_OF_MESSAGES_TO_COLLECT_TO_REPORT_CONVERSATION = 30;
    public static final int PARENT_FOLDER_KEY = 0;
    public static final String SECURITY_ALERTS_LOCAL_USER_SETTING_NAME = "should_present_security_alert";
    public static final int THREAD_LIST_PAGE_SIZE = 10;
    public static final int THREAD_LIST_PATCHING_PREFETCH_SIZE = 5;
    public static final String THREAD_LIST_STORED_PROCEDURE_NAME = "thread_list";
    public static final int THROTTLE_TIMEOUT = 250;
}

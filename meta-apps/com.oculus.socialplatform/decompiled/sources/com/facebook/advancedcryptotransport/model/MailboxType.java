package com.facebook.advancedcryptotransport.model;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum MailboxType {
    MAILBOX_TYPE_UNKNOWN(0),
    MAILBOX_TYPE_LEGACY_E2EE_MESSENGER(1),
    MAILBOX_TYPE_WHATSAPP(2),
    MAILBOX_TYPE_MESSENGER(3);

    public int id;

    public int getId() {
        return this.id;
    }

    MailboxType(int i) {
        this.id = i;
    }

    public static MailboxType getMailboxType(int i) {
        for (MailboxType mailboxType : values()) {
            if (mailboxType.id == i) {
                return mailboxType;
            }
        }
        return MAILBOX_TYPE_UNKNOWN;
    }
}

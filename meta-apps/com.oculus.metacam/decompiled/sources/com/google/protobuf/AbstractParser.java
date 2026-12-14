package com.google.protobuf;

import com.google.protobuf.MessageLite;

/* JADX WARN: Unexpected interfaces in signature: [com.google.protobuf.Parser<MessageType>] */
/* loaded from: classes.dex */
public abstract class AbstractParser<MessageType extends MessageLite> {
    public static final ExtensionRegistryLite EMPTY_REGISTRY = ExtensionRegistryLite.EMPTY;

    public abstract MessageType parsePartialFrom(CodedInputStream codedInputStream, ExtensionRegistryLite extensionRegistryLite) throws InvalidProtocolBufferException;

    public static MessageLite checkMessageInitialized(AbstractParser abstractParser, MessageLite messageLite) throws InvalidProtocolBufferException {
        UninitializedMessageException uninitializedMessageException;
        if (messageLite != null && !messageLite.isInitialized()) {
            if (messageLite instanceof AbstractMessageLite) {
                uninitializedMessageException = new UninitializedMessageException((AbstractMessageLite) messageLite);
            } else {
                uninitializedMessageException = new UninitializedMessageException(messageLite);
            }
            InvalidProtocolBufferException invalidProtocolBufferException = new InvalidProtocolBufferException(uninitializedMessageException.getMessage());
            invalidProtocolBufferException.unfinishedMessage = messageLite;
            throw invalidProtocolBufferException;
        }
        return messageLite;
    }

    public MessageType parsePartialFrom(byte[] bArr, int i, int i2, ExtensionRegistryLite extensionRegistryLite) throws InvalidProtocolBufferException {
        try {
            CodedInputStream newInstance = CodedInputStream.newInstance(bArr, i, i2);
            MessageType parsePartialFrom = parsePartialFrom(newInstance, extensionRegistryLite);
            try {
                newInstance.checkLastTagWas(0);
                return parsePartialFrom;
            } catch (InvalidProtocolBufferException e) {
                e.unfinishedMessage = parsePartialFrom;
                throw e;
            }
        } catch (InvalidProtocolBufferException e2) {
            throw e2;
        }
    }
}

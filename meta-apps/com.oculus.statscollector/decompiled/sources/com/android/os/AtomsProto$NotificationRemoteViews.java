package com.android.os;

import com.android.os.AtomsProto$NotificationRemoteViewsProto;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$NotificationRemoteViews extends GeneratedMessageLite<AtomsProto$NotificationRemoteViews, Builder> implements AtomsProto$NotificationRemoteViewsOrBuilder {
    private static final AtomsProto$NotificationRemoteViews DEFAULT_INSTANCE = new AtomsProto$NotificationRemoteViews();
    private static volatile Parser<AtomsProto$NotificationRemoteViews> PARSER;
    private int bitField0_;
    private AtomsProto$NotificationRemoteViewsProto notificationRemoteViews_;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$NotificationRemoteViews, Builder> implements AtomsProto$NotificationRemoteViewsOrBuilder {
        private Builder() {
            super(AtomsProto$NotificationRemoteViews.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$NotificationRemoteViews() {
    }

    public static Parser<AtomsProto$NotificationRemoteViews> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$NotificationRemoteViews();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$NotificationRemoteViews atomsProto$NotificationRemoteViews = (AtomsProto$NotificationRemoteViews) obj2;
                this.notificationRemoteViews_ = (AtomsProto$NotificationRemoteViewsProto) visitor.visitMessage(this.notificationRemoteViews_, atomsProto$NotificationRemoteViews.notificationRemoteViews_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$NotificationRemoteViews.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 10) {
                                    AtomsProto$NotificationRemoteViewsProto.Builder builder = (this.bitField0_ & 1) == 1 ? this.notificationRemoteViews_.toBuilder() : null;
                                    this.notificationRemoteViews_ = (AtomsProto$NotificationRemoteViewsProto) codedInputStream.readMessage(AtomsProto$NotificationRemoteViewsProto.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((AtomsProto$NotificationRemoteViewsProto.Builder) this.notificationRemoteViews_);
                                        this.notificationRemoteViews_ = builder.buildPartial();
                                    }
                                    this.bitField0_ |= 1;
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$NotificationRemoteViews.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    public AtomsProto$NotificationRemoteViewsProto getNotificationRemoteViews() {
        AtomsProto$NotificationRemoteViewsProto atomsProto$NotificationRemoteViewsProto = this.notificationRemoteViews_;
        return atomsProto$NotificationRemoteViewsProto == null ? AtomsProto$NotificationRemoteViewsProto.getDefaultInstance() : atomsProto$NotificationRemoteViewsProto;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeMessageSize = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeMessageSize(1, getNotificationRemoteViews()) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeMessageSize;
        return computeMessageSize;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeMessage(1, getNotificationRemoteViews());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}

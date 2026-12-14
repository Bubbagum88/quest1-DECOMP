package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$NotificationRemoteViewsProto extends GeneratedMessageLite<AtomsProto$NotificationRemoteViewsProto, Builder> implements AtomsProto$NotificationRemoteViewsProtoOrBuilder {
    private static final AtomsProto$NotificationRemoteViewsProto DEFAULT_INSTANCE = new AtomsProto$NotificationRemoteViewsProto();
    private static volatile Parser<AtomsProto$NotificationRemoteViewsProto> PARSER;
    private Internal.ProtobufList<AtomsProto$PackageRemoteViewInfoProto> packageRemoteViewInfo_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$NotificationRemoteViewsProto, Builder> implements AtomsProto$NotificationRemoteViewsProtoOrBuilder {
        private Builder() {
            super(AtomsProto$NotificationRemoteViewsProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$NotificationRemoteViewsProto() {
    }

    public static AtomsProto$NotificationRemoteViewsProto getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$NotificationRemoteViewsProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$NotificationRemoteViewsProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.packageRemoteViewInfo_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                this.packageRemoteViewInfo_ = ((GeneratedMessageLite.Visitor) obj).visitList(this.packageRemoteViewInfo_, ((AtomsProto$NotificationRemoteViewsProto) obj2).packageRemoteViewInfo_);
                GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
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
                                    if (!this.packageRemoteViewInfo_.isModifiable()) {
                                        this.packageRemoteViewInfo_ = GeneratedMessageLite.mutableCopy(this.packageRemoteViewInfo_);
                                    }
                                    this.packageRemoteViewInfo_.add((AtomsProto$PackageRemoteViewInfoProto) codedInputStream.readMessage(AtomsProto$PackageRemoteViewInfoProto.parser(), extensionRegistryLite));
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
                    synchronized (AtomsProto$NotificationRemoteViewsProto.class) {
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

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.packageRemoteViewInfo_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.packageRemoteViewInfo_.get(i3));
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.packageRemoteViewInfo_.size(); i++) {
            codedOutputStream.writeMessage(1, this.packageRemoteViewInfo_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}

package com.android.os;

import android.stats.storage.StorageEnums$ExternalStorageType;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AppsOnExternalStorageInfo extends GeneratedMessageLite<AtomsProto$AppsOnExternalStorageInfo, Builder> implements AtomsProto$AppsOnExternalStorageInfoOrBuilder {
    private static final AtomsProto$AppsOnExternalStorageInfo DEFAULT_INSTANCE = new AtomsProto$AppsOnExternalStorageInfo();
    private static volatile Parser<AtomsProto$AppsOnExternalStorageInfo> PARSER;
    private int bitField0_;
    private int externalStorageType_ = 0;
    private String packageName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppsOnExternalStorageInfo, Builder> implements AtomsProto$AppsOnExternalStorageInfoOrBuilder {
        private Builder() {
            super(AtomsProto$AppsOnExternalStorageInfo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppsOnExternalStorageInfo() {
    }

    public static Parser<AtomsProto$AppsOnExternalStorageInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppsOnExternalStorageInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppsOnExternalStorageInfo atomsProto$AppsOnExternalStorageInfo = (AtomsProto$AppsOnExternalStorageInfo) obj2;
                this.externalStorageType_ = visitor.visitInt(hasExternalStorageType(), this.externalStorageType_, atomsProto$AppsOnExternalStorageInfo.hasExternalStorageType(), atomsProto$AppsOnExternalStorageInfo.externalStorageType_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$AppsOnExternalStorageInfo.hasPackageName(), atomsProto$AppsOnExternalStorageInfo.packageName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppsOnExternalStorageInfo.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (StorageEnums$ExternalStorageType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.externalStorageType_ = readEnum;
                                }
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.packageName_ = readString;
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$AppsOnExternalStorageInfo.class) {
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

    public String getPackageName() {
        return this.packageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.externalStorageType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getPackageName());
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasExternalStorageType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.externalStorageType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getPackageName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}

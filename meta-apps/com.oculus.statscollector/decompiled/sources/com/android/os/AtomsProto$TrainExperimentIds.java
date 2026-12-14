package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class AtomsProto$TrainExperimentIds extends GeneratedMessageLite<AtomsProto$TrainExperimentIds, Builder> implements AtomsProto$TrainExperimentIdsOrBuilder {
    private static final AtomsProto$TrainExperimentIds DEFAULT_INSTANCE = new AtomsProto$TrainExperimentIds();
    private static volatile Parser<AtomsProto$TrainExperimentIds> PARSER;
    private Internal.LongList experimentId_ = GeneratedMessageLite.emptyLongList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$TrainExperimentIds, Builder> implements AtomsProto$TrainExperimentIdsOrBuilder {
        private Builder() {
            super(AtomsProto$TrainExperimentIds.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$TrainExperimentIds() {
    }

    public static AtomsProto$TrainExperimentIds getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$TrainExperimentIds> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$TrainExperimentIds();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.experimentId_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                this.experimentId_ = ((GeneratedMessageLite.Visitor) obj).visitLongList(this.experimentId_, ((AtomsProto$TrainExperimentIds) obj2).experimentId_);
                GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    if (!this.experimentId_.isModifiable()) {
                                        this.experimentId_ = GeneratedMessageLite.mutableCopy(this.experimentId_);
                                    }
                                    this.experimentId_.addLong(codedInputStream.readInt64());
                                } else if (readTag == 10) {
                                    int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                    if (!this.experimentId_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                        this.experimentId_ = GeneratedMessageLite.mutableCopy(this.experimentId_);
                                    }
                                    while (codedInputStream.getBytesUntilLimit() > 0) {
                                        this.experimentId_.addLong(codedInputStream.readInt64());
                                    }
                                    codedInputStream.popLimit(pushLimit);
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
                    synchronized (AtomsProto$TrainExperimentIds.class) {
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

    public List<Long> getExperimentIdList() {
        return this.experimentId_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.experimentId_.size(); i3++) {
            i2 += CodedOutputStream.computeInt64SizeNoTag(this.experimentId_.getLong(i3));
        }
        int size = 0 + i2 + (getExperimentIdList().size() * 1) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = size;
        return size;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.experimentId_.size(); i++) {
            codedOutputStream.writeInt64(1, this.experimentId_.getLong(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
